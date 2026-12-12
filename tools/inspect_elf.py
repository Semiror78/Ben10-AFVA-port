"""
Inspects decrypted PSP PRX/ELF (EBOOT.BIN.dec) and resolves standard PSP SDK NIDs.
Outputs a structured analysis report to Ben10Port/analysis/elf_report.json.
"""

from __future__ import annotations

import argparse
import json
import struct
from pathlib import Path

# Standard PSP user-mode NID database covering core libraries used by games.
KNOWN_NIDS: dict[str, dict[int, str]] = {
    "SysMemUserForUser": {
        0x237DBD4F: "sceKernelAllocPartitionMemory",
        0xB6D61D02: "sceKernelFreePartitionMemory",
        0x9D9A5BA1: "sceKernelGetBlockHeadAddr",
        0xA291F107: "sceKernelMaxFreeMemSize",
        0xF919F628: "sceKernelTotalFreeMemSize",
        0x3FC9AE6A: "sceKernelDevkitVersion",
        0x7591C7DB: "sceKernelSetCompiledSdkVersion",
        0xF77D77CB: "sceKernelSetCompilerVersion",
        0x91DE343C: "sceKernelSetCompiledSdkVersion500_505",
        0x13A5ABEF: "sceKernelPrintf",
        0x358CA1BB: "sceKernelSetCompiledSdkVersion600_602",
        0xFE707FDF: "sceKernelAllocPartitionMemoryWithOption",
    },
    "ThreadManForUser": {
        0x446D8DE6: "sceKernelCreateThread",
        0xF475845D: "sceKernelStartThread",
        0xAA73C935: "sceKernelExitThread",
        0x809CE29B: "sceKernelExitDeleteThread",
        0x9FA03CD3: "sceKernelDeleteThread",
        0x293B45B8: "sceKernelGetThreadId",
        0x17C1684E: "sceKernelReferThreadStatus",
        0x94AA61EE: "sceKernelGetThreadCurrentPriority",
        0x71BC9871: "sceKernelChangeThreadPriority",
        0xEA748E31: "sceKernelChangeCurrentThreadAttr",
        0x278C0DF5: "sceKernelWaitThreadEnd",
        0x840E8133: "sceKernelWaitThreadEndCB",
        0x9ACE131E: "sceKernelSleepThread",
        0x82826F70: "sceKernelSleepThreadCB",
        0xD59EAD2F: "sceKernelWakeupThread",
        0xFCCFAD26: "sceKernelCancelWakeupThread",
        0x9944F31F: "sceKernelSuspendThread",
        0x75156E8F: "sceKernelResumeThread",
        0xCEADEB47: "sceKernelDelayThread",
        0x68DA9E36: "sceKernelDelayThreadCB",
        0xD6DA4BA1: "sceKernelCreateSema",
        0x28B6489C: "sceKernelDeleteSema",
        0x3F53E640: "sceKernelSignalSema",
        0x4E3A1105: "sceKernelWaitSema",
        0x6D212BAC: "sceKernelWaitSemaCB",
        0x58B1F937: "sceKernelPollSema",
        0xBC6FEBC5: "sceKernelReferSemaStatus",
        0x55C20A00: "sceKernelCreateEventFlag",
        0xEF9E4C70: "sceKernelDeleteEventFlag",
        0x1FB15A32: "sceKernelSetEventFlag",
        0x812346E4: "sceKernelClearEventFlag",
        0x402FCF22: "sceKernelWaitEventFlag",
        0x328C546A: "sceKernelWaitEventFlagCB",
        0x30FD48F0: "sceKernelPollEventFlag",
        0xE81CAF8F: "sceKernelCreateCallback",
        0xEDBA5844: "sceKernelDeleteCallback",
        0xC11BA8C4: "sceKernelNotifyCallback",
        0x349D6D6C: "sceKernelCheckCallback",
        0x19CFF145: "sceKernelCreateLwMutex",
        0x60107536: "sceKernelDeleteLwMutex",
        0xBEA46419: "sceKernelLockLwMutex",
        0xDC692EE3: "sceKernelTryLockLwMutex",
        0x15B6446B: "sceKernelUnlockLwMutex",
        0xB7D92878: "sceKernelCreateMutex_old",
        0xB7D098C6: "sceKernelCreateMutex",
        0xF8170FBE: "sceKernelDeleteMutex",
        0xB011B11F: "sceKernelLockMutex",
        0x5BF4DD27: "sceKernelLockMutexCB",
        0x0DDCD2C9: "sceKernelTryLockMutex",
        0x6B30100F: "sceKernelUnlockMutex",
        0x369ED59D: "sceKernelGetSystemTimeLow",
        0xDB738F35: "sceKernelGetSystemTime",
        0x82BC5777: "sceKernelGetSystemTimeWide",
        0xBA6B92E2: "sceKernelSysClock2USec",
        0xE1619D7C: "sceKernelSysClock2USecWide",
        0x110DEC9A: "sceKernelUSec2SysClock",
        0xC8CD158C: "sceKernelUSec2SysClockWide",
        0x6652B8CA: "sceKernelSetAlarm",
        0xB2C25152: "sceKernelSetSysClockAlarm",
        0x7E65B999: "sceKernelCancelAlarm",
        0x616403BA: "sceKernelTerminateDeleteThread",
        0x383F7BCC: "sceKernelTerminateThread",
        0x64D4540E: "sceKernelReferThreadProfiler",
        0x8125221D: "sceKernelCreateMbx",
        0x86255ADA: "sceKernelDeleteMbx",
        0xE9B3061E: "sceKernelSendMbx",
        0x18260DB7: "sceKernelReceiveMbx",
        0x0D81716A: "sceKernelPollMbx",
        0xC07BB470: "sceKernelCreateFpl",
        0xED1410E0: "sceKernelDeleteFpl",
        0xD979E9BF: "sceKernelAllocateFpl",
        0x623AE665: "sceKernelTryAllocateFpl",
        0xF6414A71: "sceKernelFreeFpl",
        0x56C039B5: "sceKernelCreateVpl",
        0x89B3D48C: "sceKernelDeleteVpl",
        0xBED27435: "sceKernelAllocateVpl",
        0xB736E9FF: "sceKernelFreeVpl",
    },
    "Kernel_Library": {
        0x092968F4: "sceKernelCpuSuspendIntr",
        0x5F10D406: "sceKernelCpuResumeIntr",
        0x3B84732D: "sceKernelCpuResumeIntrWithSync",
        0x47A0B729: "sceKernelIsCpuIntrSuspended",
        0xB55249D2: "sceKernelIsCpuIntrEnable",
        0x15B6446B: "sceKernelUnlockLwMutex",
        0xBEA46419: "sceKernelLockLwMutex",
    },
    "IoFileMgrForUser": {
        0x109F50BC: "sceIoOpen",
        0x89AA9906: "sceIoOpenAsync",
        0x810C4BC3: "sceIoClose",
        0xFF5940B6: "sceIoCloseAsync",
        0x6A638D83: "sceIoRead",
        0xA0B5A7C2: "sceIoReadAsync",
        0x42EC03AC: "sceIoWrite",
        0x0FACAB19: "sceIoWriteAsync",
        0x27EB27B8: "sceIoLseek",
        0x68963324: "sceIoLseek32",
        0x71B19E77: "sceIoLseekAsync",
        0x1B385D8F: "sceIoLseek32Async",
        0xE23EEC33: "sceIoWaitAsync",
        0x35DBD746: "sceIoWaitAsyncCB",
        0x3251EA56: "sceIoPollAsync",
        0xA12A0514: "sceIoSetAsyncCallback",
        0xACE946E8: "sceIoGetstat",
        0xB8A740F4: "sceIoChstat",
        0xB29DDF9C: "sceIoDopen",
        0xE3EB004C: "sceIoDread",
        0xEB092469: "sceIoDclose",
        0x06A70004: "sceIoMkdir",
        0x1117C65F: "sceIoRmdir",
        0xF27A9C51: "sceIoRemove",
        0x779103A0: "sceIoRename",
        0x55F4717D: "sceIoChdir",
        0x54F5FB11: "sceIoDevctl",
        0x63632449: "sceIoIoctl",
        0xE95A012B: "sceIoIoctlAsync",
        0xCB05F8D6: "sceIoGetDevType",
        0xB293727F: "sceIoChangeAsyncPriority",
        0xAB96437F: "sceIoSync",
    },
    "StdioForUser": {
        0x172D316E: "sceKernelStdin",
        0xA6BAB2E9: "sceKernelStdout",
        0xF78BA90A: "sceKernelStderr",
    },
    "LoadExecForUser": {
        0x05572A5F: "sceKernelExitGame",
        0x4AC57943: "sceKernelRegisterExitCallback",
        0xBD2F1094: "sceKernelLoadExec",
        0x2AC9954B: "sceKernelExitGameWithStatus",
    },
    "ModuleMgrForUser": {
        0x977DE386: "sceKernelLoadModule",
        0xB7F46618: "sceKernelLoadModuleByID",
        0x50F0C1EC: "sceKernelStartModule",
        0xD1FF982A: "sceKernelStopModule",
        0x2E0911AA: "sceKernelUnloadModule",
        0xD675EBB8: "sceKernelSelfStopUnloadModule",
        0x8F2DF740: "sceKernelStopUnloadSelfModuleWithStatus",
        0xD8B73127: "sceKernelGetModuleIdByAddress",
        0xF0A26395: "sceKernelGetModuleId",
        0x748CBED9: "sceKernelQueryModuleInfo",
        0x644395E2: "sceKernelGetModuleIdList",
    },
    "UtilsForUser": {
        0xBFA98062: "sceKernelDcacheInvalidateRange",
        0x79D1C3FA: "sceKernelDcacheWritebackAll",
        0xB435DEC5: "sceKernelDcacheWritebackInvalidateAll",
        0x3EE30821: "sceKernelDcacheWritebackRange",
        0x34B9FA9E: "sceKernelDcacheWritebackInvalidateRange",
        0x91E4F6A7: "sceKernelUtilsMt19937Init",
        0x06FB8A63: "sceKernelUtilsMt19937UInt",
        0x27CC57F0: "sceKernelLibcTime",
        0x71EC4271: "sceKernelLibcGettimeofday",
        0x79D1C3FA: "sceKernelDcacheWritebackAll",
        0x920F104A: "sceKernelIcacheInvalidateAll",
        0xC2DF770E: "sceKernelIcacheInvalidateRange",
    },
    "sceDisplay": {
        0x0E20F177: "sceDisplaySetMode",
        0xDEA197D4: "sceDisplayGetMode",
        0x289D82FE: "sceDisplaySetFrameBuf",
        0xEEDA2E54: "sceDisplayGetFrameBuf",
        0x984C27E7: "sceDisplayWaitVblankStart",
        0x46F186C3: "sceDisplayWaitVblankStartCB",
        0x36CDFADE: "sceDisplayWaitVblank",
        0x8EB9EC49: "sceDisplayWaitVblankCB",
        0x77ED8B3A: "sceDisplayWaitVblankStartMultiCB",
        0x9C6EAAD7: "sceDisplayGetVcount",
        0xDBA6C4C4: "sceDisplayGetFramePerSec",
        0x21038913: "sceDisplayIsVblank",
    },
    "sceGe_user": {
        0xE47E40E4: "sceGeEdramGetAddr",
        0x1F6752AD: "sceGeEdramGetSize",
        0xAB49E76A: "sceGeListEnQueue",
        0x1C0D95A6: "sceGeListEnQueueHead",
        0x5FB86AB0: "sceGeListDeQueue",
        0xE0D68148: "sceGeListUpdateStallAddr",
        0x03444EB4: "sceGeListSync",
        0xB287BD61: "sceGeDrawSync",
        0xA4FC06A4: "sceGeSetCallback",
        0x05DB22CE: "sceGeUnsetCallback",
        0x4C06E472: "sceGeContinue",
        0xB448EC0D: "sceGeBreak",
        0xDC93CFEF: "sceGeGetCmd",
        0x57C8945B: "sceGeGetMtx",
        0xB77905EA: "sceGeEdramSetAddrTranslation",
    },
    "sceCtrl": {
        0x6A2774F3: "sceCtrlSetSamplingCycle",
        0x1F4011E6: "sceCtrlSetSamplingMode",
        0xDA6B76A1: "sceCtrlGetSamplingMode",
        0x1F803938: "sceCtrlReadBufferPositive",
        0x3A622550: "sceCtrlPeekBufferPositive",
        0xC152080A: "sceCtrlPeekBufferNegative",
        0x60B81F86: "sceCtrlReadBufferNegative",
        0xB1D0E5CD: "sceCtrlPeekLatch",
        0x0B588501: "sceCtrlReadLatch",
    },
    "sceUmdUser": {
        0x46EBB729: "sceUmdCheckMedium",
        0xC6183D47: "sceUmdActivate",
        0xE83742BA: "sceUmdDeactivate",
        0x8EF08FCE: "sceUmdWaitDriveStat",
        0x56202973: "sceUmdWaitDriveStatWithTimer",
        0x4A9E5E29: "sceUmdWaitDriveStatCB",
        0x6AF9B50A: "sceUmdCancelWaitDriveStat",
        0x6B4A146C: "sceUmdGetDriveStat",
        0x20628E6F: "sceUmdGetErrorStat",
        0xAEE7404D: "sceUmdRegisterUMDCallBack",
        0xBD2BDE07: "sceUmdUnRegisterUMDCallBack",
        0x340B7686: "sceUmdGetDiscInfo",
    },
    "scePower": {
        0x04B7766E: "scePowerRegisterCallback",
        0xDFA8BAF8: "scePowerUnregisterCallback",
        0xEBD177D6: "scePowerSetClockFrequency",
        0x737486F2: "scePowerSetClockFrequency_alt",
        0x843FBF43: "scePowerSetCpuClockFrequency",
        0xB8D7B3FB: "scePowerSetBusClockFrequency",
        0xEFD3C963: "scePowerTick",
        0xB4432BC8: "scePowerGetBatteryChargingStatus",
        0x2085D15D: "scePowerGetBatteryLifePercent",
        0x87440F5E: "scePowerIsPowerOnline",
        0x0AFD0D8B: "scePowerIsBatteryExist",
    },
    "sceSuspendForUser": {
        0xEADB1BD7: "sceKernelPowerLock",
        0x3AEE7261: "sceKernelPowerUnlock",
        0x090CCB3F: "sceKernelPowerTick",
        0x3E0271D3: "sceKernelVolatileMemLock",
        0xA14F40B2: "sceKernelVolatileMemTryLock",
        0xA569E425: "sceKernelVolatileMemUnlock",
    },
    "sceRtc": {
        0x3F7AD767: "sceRtcGetCurrentTick",
        0xE7C27D1B: "sceRtcGetCurrentClockLocalTime",
        0x4CFA57B0: "sceRtcGetCurrentClock",
        0xC41C2853: "sceRtcGetTickResolution",
        0x27C4594C: "sceRtcGetAccumulativeTime",
        0x011F03C1: "sceRtcGetAccumlativeTime",
    },
    "sceUtility": {
        0x2AD8E239: "sceUtilityMsgDialogInitStart",
        0x67AF3428: "sceUtilityMsgDialogShutdownStart",
        0x95FC253B: "sceUtilityMsgDialogUpdate",
        0x9A1C91D7: "sceUtilityMsgDialogGetStatus",
        0x4928BD96: "sceUtilityMsgDialogAbort",
        0x50C4CD57: "sceUtilitySavedataInitStart",
        0x9790B33C: "sceUtilitySavedataShutdownStart",
        0xD4B95FFB: "sceUtilitySavedataUpdate",
        0x8874DBE0: "sceUtilitySavedataGetStatus",
        0xF6269B82: "sceUtilityOskInitStart",
        0x3DFAEBA9: "sceUtilityOskShutdownStart",
        0x4B85C861: "sceUtilityOskUpdate",
        0xF3F76017: "sceUtilityOskGetStatus",
        0xA5DA2406: "sceUtilityGetSystemParamInt",
        0x34B78343: "sceUtilityGetSystemParamString",
        0x2A2B3DE0: "sceUtilityLoadModule",
        0xE49BFE92: "sceUtilityUnloadModule",
        0xC629AF26: "sceUtilityLoadAvModule",
        0xF7D8D092: "sceUtilityUnloadAvModule",
        0x434D4B3A: "sceUtilityGetNetParam",
        0x4FED24D8: "sceUtilityCheckNetParam",
        0x4DB1E739: "sceUtilityNetconfInitStart",
        0xF88155F6: "sceUtilityNetconfShutdownStart",
        0x91E70E35: "sceUtilityNetconfUpdate",
        0x6332AA39: "sceUtilityNetconfGetStatus",
    },
    "sceAudio": {
        0x5EC81C55: "sceAudioChReserve",
        0x6FC46853: "sceAudioChRelease",
        0x8C1009B2: "sceAudioOutput",
        0x136CAF51: "sceAudioOutputBlocking",
        0xE2D56B2D: "sceAudioOutputPanned",
        0x13F592BC: "sceAudioOutputPannedBlocking",
        0xE9D97901: "sceAudioGetChannelRestLen",
        0xB011922F: "sceAudioGetChannelRestLength",
        0xCB2E439E: "sceAudioSetChannelDataLen",
        0x95FD0C2D: "sceAudioChangeChannelConfig",
        0xB7E1D8E7: "sceAudioChangeChannelVolume",
        0x01562BA3: "sceAudioOutput2Reserve",
        0x2D53F36E: "sceAudioOutput2OutputBlocking",
        0x647CEF33: "sceAudioOutput2GetRestSample",
        0x43196845: "sceAudioOutput2Release",
        0x38553111: "sceAudioSRCChReserve",
        0x5C37C0AE: "sceAudioSRCChRelease",
        0xE0727056: "sceAudioSRCOutputBlocking",
    },
    "sceSasCore": {
        0x42778A9F: "__sceSasInit",
        0xA3589D81: "__sceSasCore",
        0x50A14DFC: "__sceSasCoreWithMix",
        0x68A46B95: "__sceSasGetEndFlag",
        0x99944089: "__sceSasSetVoice",
        0xE175EF66: "__sceSasSetKeyOn",
        0xA0CF2FA4: "__sceSasSetKeyOff",
        0x019B25EB: "__sceSasSetADSR",
        0x9EC3676A: "__sceSasSetADSRmode",
        0x440CA7D8: "__sceSasSetVolume",
        0xAD84D37F: "__sceSasSetPitch",
        0xB7660A23: "__sceSasSetNoise",
        0x76F01ACA: "__sceSasSetSimpleADSR",
        0x5F9529F6: "__sceSasSetSL",
        0x33D4AB37: "__sceSasRevType",
        0xF983B186: "__sceSasRevVON",
        0xD5A229C9: "__sceSasRevEVOL",
        0x267A6DD2: "__sceSasRevParam",
        0x2C8E6AB3: "__sceSasGetPauseFlag",
        0x787D04D5: "__sceSasSetPause",
        0x07F58C24: "__sceSasGetAllEnvelopeHeights",
        0x74AE582A: "__sceSasGetEnvelopeHeight",
        0xE855BF76: "__sceSasSetOutputmode",
        0xD1E0A01E: "__sceSasSetGrain",
        0xBD11B7C2: "__sceSasGetGrain",
        0xCBCD4F79: "__sceSasSetSteep",
        0xE1CD9561: "__sceSasSetVoicePCM",
    },
    "sceAtrac3plus": {
        0x780F88D1: "sceAtracGetAtracID",
        0x7A20E7AF: "sceAtracSetDataAndGetID",
        0x0E2A73AB: "sceAtracSetData",
        0x61EB33F5: "sceAtracReleaseAtracID",
        0x6A8C3CD5: "sceAtracDecodeData",
        0x9AE849A7: "sceAtracGetRemainFrame",
        0x5D268707: "sceAtracGetStreamDataInfo",
        0x83E85EA0: "sceAtracAddStreamData_alt",
        0x7DB31251: "sceAtracAddStreamData",
        0xA2BBA8BE: "sceAtracGetSoundSample",
        0x83BF7AFD: "sceAtracSetSecondBuffer",
        0x3F6E26B5: "sceAtracSetHalfwayBuffer",
        0x0FAE8A3F: "sceAtracSetHalfwayBufferAndGetID",
        0xD6A5F2F7: "sceAtracGetMaxSample",
        0xA554A158: "sceAtracGetBitrate",
        0x31668BAA: "sceAtracGetChannel",
        0xFAA4F89B: "sceAtracGetLoopStatus",
        0xE88F759B: "sceAtracGetInternalErrorInfo",
        0xCA3CA3D2: "sceAtracGetBufferInfoForReseting",
        0x644E5607: "sceAtracResetPlayPosition",
        0x868120B5: "sceAtracSetLoopNum",
        0x5CF9D852: "sceAtracSetMOutHalfwayBuffer",
        0x2DD3E298: "sceAtracGetBufferInfoForResetting",
    },
    "sceMp3": {
        0x07EC321A: "sceMp3ReserveMp3Handle",
        0xF5478233: "sceMp3ReleaseMp3Handle",
        0x0DB149F4: "sceMp3NotifyAddStreamData",
        0x2A368661: "sceMp3CheckStreamDataNeeded_alt",
        0xD0A56296: "sceMp3CheckStreamDataNeeded",
        0x35750070: "sceMp3InitResource",
        0x3C2FA058: "sceMp3TermResource",
        0x3CEF484F: "sceMp3SetLoopNum",
        0x44E07129: "sceMp3Init",
        0xD021C0FB: "sceMp3Decode",
        0xA703FE0F: "sceMp3GetInfoToAddStreamData",
        0x8F450998: "sceMp3GetSamplingRate",
        0x87677E40: "sceMp3GetBitRate",
        0x7F696782: "sceMp3GetMp3ChannelNum",
        0xD8F54A51: "sceMp3GetLoopNum",
        0x354D27EA: "sceMp3GetSumDecodedSample",
        0x732B042A: "sceMp3GetMaxOutputSample",
        0x0840E808: "sceMp3ResetPlayPosition",
    },
    "sceMpeg": {
        0x682A619B: "sceMpegInit",
        0x874624D6: "sceMpegFinish",
    },
    "scePsmfPlayer": {
        0x235D8787: "scePsmfPlayerCreate",
        0x9B71A274: "scePsmfPlayerDelete",
        0x3D6D25A9: "scePsmfPlayerSetPsmf",
        0x58B83577: "scePsmfPlayerSetPsmfCB",
        0xE792CD94: "scePsmfPlayerReleasePsmf",
        0x95A84EE5: "scePsmfPlayerStart",
        0x3EA82A4B: "scePsmfPlayerGetAudioOutSize",
        0x1078C008: "scePsmfPlayerStop",
        0xA0B8CA55: "scePsmfPlayerUpdate",
        0x46F61F8B: "scePsmfPlayerGetVideoData",
        0xB9848A74: "scePsmfPlayerGetAudioData",
        0xF8EF08A6: "scePsmfPlayerGetCurrentStatus",
        0xDF089680: "scePsmfPlayerGetPsmfInfo",
        0x1E57A8E7: "scePsmfPlayerConfigPlayer",
        0x2BEB1569: "scePsmfPlayerBreak",
        0x3C2A699E: "scePsmfPlayerSelectVideo",
        0xB8D10C56: "scePsmfPlayerSelectAudio",
        0xF3EFAA91: "scePsmfPlayerGetCurrentPts_alt",
        0x3ED62233: "scePsmfPlayerGetCurrentPts",
    },
    "sceImpose": {
        0x36AA6E91: "sceImposeSetLanguageMode",
        0x24FD7BCF: "sceImposeGetLanguageMode",
    },
}


def inspect_elf(elf_path: Path, report_path: Path) -> dict[str, object]:
    data = elf_path.read_bytes()
    if data[:4] != b"\x7fELF":
        raise ValueError(f"Not an ELF file: {elf_path}")

    (
        e_type,
        e_machine,
        e_version,
        e_entry,
        e_phoff,
        e_shoff,
        e_flags,
        e_ehsize,
        e_phentsize,
        e_phnum,
        e_shentsize,
        e_shnum,
        e_shstrndx,
    ) = struct.unpack("<HHIIIIIHHHHHH", data[16:52])

    program_headers = []
    for i in range(e_phnum):
        off = e_phoff + i * e_phentsize
        p_type, p_offset, p_vaddr, p_paddr, p_filesz, p_memsz, p_flags, p_align = struct.unpack(
            "<8I", data[off : off + 32]
        )
        program_headers.append(
            {
                "index": i,
                "type": hex(p_type),
                "offset": hex(p_offset),
                "vaddr": hex(p_vaddr),
                "paddr": hex(p_paddr),
                "filesz": p_filesz,
                "memsz": p_memsz,
                "flags": hex(p_flags),
            }
        )

    sh_str_off = e_shoff + e_shstrndx * e_shentsize
    shstr_file_off, shstr_sz = struct.unpack("<II", data[sh_str_off + 16 : sh_str_off + 24])
    shstr = data[shstr_file_off : shstr_file_off + shstr_sz]

    sections = []
    sec_by_name: dict[str, dict[str, object]] = {}
    for i in range(e_shnum):
        off = e_shoff + i * e_shentsize
        sh_name, sh_type, sh_flags, sh_addr, sh_offset, sh_size, sh_link, sh_info, sh_addralign, sh_entsize = (
            struct.unpack("<10I", data[off : off + 40])
        )
        end = shstr.find(b"\x00", sh_name)
        name = shstr[sh_name:end].decode("ascii", "replace")
        sec = {
            "index": i,
            "name": name,
            "type": hex(sh_type),
            "flags": hex(sh_flags),
            "addr": sh_addr,
            "offset": sh_offset,
            "size": sh_size,
        }
        sections.append(sec)
        sec_by_name[name] = sec

    # First PT_LOAD offset maps vaddr 0x0 -> PH[0].offset
    v2f = int(program_headers[0]["offset"], 16)
    mod_off = sec_by_name[".rodata.sceModuleInfo"]["offset"]
    modinfo = data[mod_off : mod_off + 0x34]
    modattr, modver = struct.unpack("<HH", modinfo[:4])
    modname = modinfo[4:32].split(b"\x00")[0].decode("ascii", "replace")
    gp, ent_top, ent_end, stub_top, stub_end = struct.unpack("<5I", modinfo[32:52])

    libraries = []
    resolved_count = 0
    unresolved_count = 0
    off = stub_top + v2f
    end = stub_end + v2f
    while off < end:
        name_v, ver, flags, elen, vcnt, fcnt, nid_v, stub_v = struct.unpack("<IHHBBHII", data[off : off + 20])
        if name_v == 0:
            break
        no = name_v + v2f
        libname = data[no : data.find(b"\x00", no)].decode("ascii", "replace")
        lib_map = KNOWN_NIDS.get(libname, {})
        funcs = []
        for i in range(fcnt):
            nid = struct.unpack("<I", data[nid_v + v2f + i * 4 : nid_v + v2f + i * 4 + 4])[0]
            stub_addr = stub_v + i * 8
            fname = lib_map.get(nid)
            if fname:
                resolved_count += 1
            else:
                unresolved_count += 1
                fname = f"{libname}_{nid:08x}"
            funcs.append({"nid": f"0x{nid:08x}", "name": fname, "known": nid in lib_map, "stub_vaddr": f"0x{stub_addr:08x}"})

        libraries.append(
            {
                "library": libname,
                "version": f"0x{ver:04x}",
                "func_count": fcnt,
                "var_count": vcnt,
                "functions": funcs,
            }
        )
        off += elen * 4

    reloc_sections = [s for s in sections if s["name"].startswith(".rel.")]
    total_reloc_bytes = sum(int(s["size"]) for s in reloc_sections)

    report = {
        "elf_path": str(elf_path),
        "file_size": len(data),
        "e_type": hex(e_type),
        "e_machine": hex(e_machine),
        "e_entry": hex(e_entry),
        "module_name": modname,
        "module_attr": hex(modattr),
        "module_version": hex(modver),
        "gp": hex(gp),
        "sections_count": len(sections),
        "reloc_sections_count": len(reloc_sections),
        "reloc_entries_approx": total_reloc_bytes // 8,
        "program_headers": program_headers,
        "key_sections": [
            {k: (hex(v) if k in ("addr", "offset", "size") else v) for k, v in s.items()}
            for s in sections
            if s["name"] in (".init", ".text", ".fini", ".sceStub.text", ".rodata", ".data", ".bss", ".ctors", ".dtors")
        ],
        "nid_summary": {
            "total_libraries": len(libraries),
            "total_functions": resolved_count + unresolved_count,
            "resolved_functions": resolved_count,
            "unresolved_functions": unresolved_count,
        },
        "libraries": libraries,
    }

    report_path.parent.mkdir(parents=True, exist_ok=True)
    report_path.write_text(json.dumps(report, indent=2, ensure_ascii=False), encoding="utf-8")
    return report


def main() -> int:
    parser = argparse.ArgumentParser(description="Inspect decrypted PSP ELF and resolve NIDs")
    parser.add_argument("--elf", type=Path, default=Path(r"Z:\projects\GTA_ChinaPipe\EBOOT.BIN.dec"))
    parser.add_argument("--out", type=Path, default=Path(r"Z:\projects\GTA_ChinaPipe\Ben10Port\analysis\elf_report.json"))
    args = parser.parse_args()

    rep = inspect_elf(args.elf, args.out)
    ns = rep["nid_summary"]
    print(f"Module: {rep['module_name']} | Entry: {rep['e_entry']} | Sections: {rep['sections_count']} | Relocs: ~{rep['reloc_entries_approx']}")
    print(f"NIDs: {ns['resolved_functions']}/{ns['total_functions']} resolved across {ns['total_libraries']} libraries")
    for lib in rep["libraries"]:
        unk = [f["nid"] for f in lib["functions"] if not f["known"]]
        status = "OK" if not unk else f"{len(unk)} unknown: {unk[:4]}"
        print(f"  {lib['library']:20s} ({lib['func_count']:2d}) -> {status}")
    print(f"Report saved -> {args.out}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
