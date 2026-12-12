@echo off
setlocal
call "C:\Program Files\Microsoft Visual Studio\2022\Community\VC\Auxiliary\Build\vcvars64.bat"
if errorlevel 1 exit /b 1

if not exist "%~dp0..\build" mkdir "%~dp0..\build"
if not exist "%~dp0..\build\obj" mkdir "%~dp0..\build\obj"

if "%~1"=="--single" (
    cl /nologo /O2 /Zi /EHsc /W3 /std:c++17 /bigobj /c ^
       /I"%~dp0src" /I"%~dp0..\recomp" ^
       "%~dp0..\recomp\%~2" ^
       /Fo:"%~dp0..\build\obj\\"
    if errorlevel 1 exit /b 1
    link /nologo /DEBUG /MAP:"%~dp0..\build\ben10_pc.map" /SUBSYSTEM:WINDOWS /OUT:"%~dp0..\build\ben10_pc.exe" "%~dp0..\build\obj\*.obj"
    if errorlevel 1 exit /b 1
    echo Build succeeded: %~dp0..\build\ben10_pc.exe
    exit /b 0
)

if "%~1"=="--fast" (
    cl /nologo /MP /O2 /Zi /EHsc /W3 /std:c++17 /bigobj /c ^
       /I"%~dp0src" /I"%~dp0..\recomp" ^
       "%~dp0src\main.cpp" "%~dp0src\psp_hle.cpp" ^
       /Fo:"%~dp0..\build\obj\\"
    if errorlevel 1 exit /b 1
    link /nologo /DEBUG /MAP:"%~dp0..\build\ben10_pc.map" /SUBSYSTEM:WINDOWS /OUT:"%~dp0..\build\ben10_pc.exe" "%~dp0..\build\obj\*.obj"
    if errorlevel 1 exit /b 1
) else (
    cl /nologo /MP /O1 /EHsc /W3 /std:c++17 /bigobj ^
       /I"%~dp0src" /I"%~dp0..\recomp" ^
       "%~dp0src\main.cpp" ^
       "%~dp0src\psp_hle.cpp" ^
       "%~dp0..\recomp\recomp_register.cpp" ^
       "%~dp0..\recomp\recomp_part_*.cpp" ^
       /Fe:"%~dp0..\build\ben10_pc.exe" ^
       /Fo:"%~dp0..\build\obj\\" ^
       /link /SUBSYSTEM:WINDOWS
    if errorlevel 1 exit /b 1
)

echo Build succeeded: %~dp0..\build\ben10_pc.exe
