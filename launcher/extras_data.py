"""
Verbatim developer comments, easter eggs, cut content, devkit traces, and
spoiler-gated cheat codes discovered in Ben 10 Alien Force: Vilgax Attacks.
"""

from __future__ import annotations

DEV_COMMENTS: list[dict[str, str]] = [
    {
        "short_ru": "Уровень не найден в списке — сообщить Tyler S.",
        "short_en": "Level missing from list — report to Tyler S.",
        "source": "globals.ds (ARCV 0x0e40d36b)",
        "verbatim": (
            "Somehow, our current level name is not on the list in globals.ds.  "
            "Report this to Tyler S.  For now, just displaying bellwood return, "
            "as that is the most likely to draw attention and get this reported."
        ),
    },
    {
        "short_ru": "Недоумение программиста из-за клонов Эхо-Эхо (4 сообщения)",
        "short_en": "Echo Echo clone sanity checks (4 messages)",
        "source": "globals.ds (ARCV 0x0e40d36b)",
        "verbatim": (
            "Tried to create a clone when they both already exist!  How?\n"
            "Trying to give a brained clone1 a brain!  How?\n"
            "Trying to give a brained clone2 a brain!  How?\n"
            "Killing all echo clones!"
        ),
    },
    {
        "short_ru": "Ошибки спавна волн врагов (AI) и описаний уровней (3 сообщения)",
        "short_en": "AI encounter wave & undefined level errors (3 messages)",
        "source": "globals.ds (ARCV 0x0e40d36b)",
        "verbatim": (
            "add_ai_group_to_encounter_wave was told to create more initial Ai than "
            "there are markers for! This will likely cause the encounter not to finish.\n"
            "spawn_ai_entry - ERROR! No dead AI found to replace!\n"
            "Attempted to add a description to an undefined level.  ID#"
        ),
    },
    {
        "short_ru": "Шутка про Вридла (South Park) и дубликат полоски босса",
        "short_en": "Vreedle South Park joke & duplicate boss bar",
        "source": "Boss UI (ARCV 0x577db321)",
        "verbatim": (
            "OMG, You killed Vreedl!\n"
            "ERROR!  Attempted to create a boss display bar while one is already present!  "
            "Disregarding new create request."
        ),
    },
    {
        "short_ru": "Конфликт сертификации Sony TRC при удалении иконки автосохранения",
        "short_en": "Sony TRC dilemma during active autosave",
        "source": "Autosave UI (ARCV 0x350ad191)",
        "verbatim": (
            "ERROR!!!  Attempted to remove the autosave icon from the screen while it is "
            "actively saving!  Doing so would be a TRC issue, but not doing so can get "
            "things stuck on the screen, so I am returning now."
        ),
    },
    {
        "short_ru": "Записка про UI-переключатели, удаление профиля и ColorFader",
        "short_en": "UI Switch note, profile delete & ColorFader errors",
        "source": "UI Script (ARCV 0x6898c997)",
        "verbatim": (
            "Switch attempting to display with unknown off-on display type.  This type is "
            "used to detect what text it should show.  If a current setting does not meet "
            "the text you need, make your own.\n"
            "profile delete has returned a strange success value.  The success value was:\n"
            "ERROR: Attempting to update a ColorFader when none exists!"
        ),
    },
    {
        "short_ru": "Предупреждения Stream Stack (7 сообщений программистам)",
        "short_en": "Stream Stack programmer warnings (7 messages)",
        "source": "UI Script · StreamStack (ARCV 0x6898c997)",
        "verbatim": (
            "ERROR!!!  Stream Stack reports there are stil textures streaming in!\n"
            "ERROR!!!  Stream Stack reports it is still detecting newly added texture streams!  "
            "Now calling StreamStack_End() and continuing.\n"
            "ERROR!!!  Stream Stack reports it is not currently detecting newly added texture streams!  "
            "Adding your texture stream regardless, however there is no guarantee that it will safely complete.\n"
            "ERROR!!!  Stream Stack has reported more texture streams have called back than it was expecting!  "
            "Resetting number of pending streams to zero and continuing.\n"
            "ERROR!!!  Stream Stack is reporting a redundant call to its begin method.  Continuing regardless.\n"
            "ERROR!!!  Stream Stack reports a redundant call to its end method.  Continuing regardless.\n"
            "ERROR!!!  Stream Stack has reported an error in its use.  Tell a programmer if this prints!"
        ),
    },
    {
        "short_ru": "Предупреждения Script Effect (10 сообщений программистам)",
        "short_en": "Script Effect programmer warnings (10 messages)",
        "source": "UI Script · ScriptEffect (ARCV 0x6898c997)",
        "verbatim": (
            "ERROR!!!  Script Effect has attempted to destroy when it itself is nil.  Disregarding request.\n"
            "ERROR!!!  Script Effect reports it has been turned on without a valid update type.  Disregarding request.\n"
            "ERROR!!!  Script Effect reports it has been turned on without anything in its list.  Disregarding request.\n"
            "ERROR!!!  Script Effect reports it has been turned on without being initialized.  Disregarding request.\n"
            "ERROR!!!  Script Effect reports it has been turned off without ever being turned on.  Disregarding request.\n"
            "ERROR!!!  Script Effect reports it has been turned off without being initialized.  Disregarding request.\n"
            "ERROR!!!  Script Effect reports it has seeked through its entire effect list but did not find "
            "the object it was told to remove.  Nothing was deleted.\n"
            "ERROR!!!  Script Effect reports it has been told to remove an effect without being initialized.  Disregarding request.\n"
            "ERROR!!!  Script Effect has reported an attempt to update while turned off.  "
            "Popping its update function to disable itself and returning.\n"
            "ERROR!!!  Script Effect has reported an error in its use.  Tell a programmer if this prints!"
        ),
    },
    {
        "short_ru": "Отладочные подсказки движка DAttach и Havok Collision Dispatcher",
        "short_en": "Engine DAttach & Havok Collision Dispatcher hints",
        "source": "EBOOT.BIN · DAttach / Havok",
        "verbatim": (
            "*** DAttach - Error, Object '%s' not found. If this is a marker, make sure you assigned "
            "root|marker or other components to it.\n"
            "Maybe the order of registering your collision agent is wrong, make sure you register "
            "your alternate type agents first"
        ),
    },
]

EASTER_EGGS: list[dict[str, str]] = [
    {
        "title_ru": "OMG, You killed Vreedl!",
        "title_en": "OMG, You killed Vreedl!",
        "source": "ARCV 0x577db321",
        "desc_ru": "Прямая отсылка программистов к фразе из «Южного Парка» («Боже мой, они убили Кенни!»), срабатывающая в скрипте интерфейса боссов при победе над братьями Вридл.",
        "desc_en": "A direct South Park nod ('OMG, they killed Kenny!') left in the boss HUD script when Vreedle is defeated.",
    },
    {
        "title_ru": "xlsmoothy (Mr. Smoothy)",
        "title_en": "xlsmoothy (Mr. Smoothy)",
        "source": "ARCV 0x6898c997",
        "desc_ru": "Шуточный чит-код на получение всех максимальных улучшений пришельцев — отсылка к Mr. Smoothy, любимой сети коктейлей Бена Теннисона.",
        "desc_en": "Cheat code referencing Mr. Smoothy, Ben Tennyson's favorite smoothie chain, unlocking all alien upgrades.",
    },
    {
        "title_ru": "Упоминание разработчика Tyler S.",
        "title_en": "Developer Shout-Out: Tyler S.",
        "source": "globals.ds (ARCV 0x0e40d36b)",
        "desc_ru": "Имя реального разработчика Papaya Studio, оставленное в резервном обработчике ошибок списка уровней с просьбой доложить о баге.",
        "desc_en": "Name of a real Papaya Studio developer hardcoded in the fallback level-name error message.",
    },
    {
        "title_ru": "primus (Планета Праймус)",
        "title_en": "primus (Planet Primus)",
        "source": "ARCV 0x6898c997",
        "desc_ru": "Отсылка к планете Праймус из вселенной Ben 10: Alien Force — коду бесконечной энергии Омнитрикса.",
        "desc_en": "Lore nod to Primus from Ben 10: Alien Force, used as the infinite Omnitrix energy cheat code.",
    },
    {
        "title_ru": "allallalla",
        "title_en": "allallalla",
        "source": "ARCV 0x6898c997",
        "desc_ru": "Загадочный пароль разработчиков в таблице читов — игрой принимается, но его точный видимый эффект неизвестен (вероятно, внутренний флаг или остаток отладки).",
        "desc_en": "Mysterious developer password in the cheat table — accepted by the game, though its exact visible effect is unknown (likely an internal flag or leftover debug cheat).",
    },
    {
        "title_ru": "Фильтр банвордов при создании сохранений (осуждаю)",
        "title_en": "Save Name Profanity / Banword Filter",
        "source": "FILT_US.TXT (600 entries)",
        "desc_ru": "В игре встроен словарь FILT_US.TXT ровно на 600 запрещённых слов и комбинаций (осуждаю), которые нельзя использовать в названии профиля сохранения — от «69», «666» и «.com» до нецензурной лексики.",
        "desc_en": "The game ships with a 600-entry filter list (FILT_US.TXT) blocking disallowed names when creating a save profile — ranging from '69', '666', and '.com' to profanity.",
        "file": "FILT_US.TXT",
    },
]

CUT_CONTENT: list[dict[str, str]] = [
    {
        "title_ru": "Тестовый уровень l_test",
        "title_en": "Test Level (l_test)",
        "source": "ARCV 0x100522bf",
        "desc_ru": "Секция <mission name=\"test\"><settings citypath=\"l_test\" cityfile=\"l_test\"/> осталась в конфигурации миссий, но все 3D-ассеты и скрипты были вырезаны перед релизом (0 файлов в psp_ben10.bin).",
        "desc_en": "Declared in the missions XML (<mission name=\"test\" citypath=\"l_test\"/>), but all level geometry and assets were stripped before retail release (0 files in psp_ben10.bin).",
    },
    {
        "title_ru": "Тренировочная арена l_dngr (Danger Room)",
        "title_en": "Cut Arena (l_dngr / Danger Room)",
        "source": "ARCV 0x100522bf",
        "desc_ru": "Упоминания тестовой боевой комнаты l_dngr в конфигах и локализации — сама локация отсутствует на диске.",
        "desc_en": "Remnant configuration references to a test combat arena 'l_dngr'; no level files remain in the archive.",
    },
    {
        "title_ru": "Отладочные строки и ID SLPS1111",
        "title_en": "Hidden Debug Strings & SLPS1111",
        "source": "struspsp.txt / ARCV 0x691d1c1a",
        "desc_ru": "В таблицах текстов сохранились скрытые пункты «Level select test», «Save Game Debug» (в русском переводе порта: «Отладка», «СОХРАНЕНИЕ (DEBUG)», «Тестовый уровень») и фиктивный японский PS2 ID SLPS1111.",
        "desc_en": "Unused menu entries 'Level select test', 'Save Game Debug', and a dummy Japanese PS2 disc ID placeholder 'SLPS1111'.",
    },
    {
        "title_ru": "Запись бонусного ролика fmv/l_bonus/bonus",
        "title_en": "Bonus Video Reference (fmv/l_bonus/bonus)",
        "source": "ARCV 0x6898c997",
        "desc_ru": "Путь к дополнительному видеоролику внутри UI-скрипта меню, не используемый в обычном прохождении PSP-версии.",
        "desc_en": "Unused FMV video path referenced inside menu UI scripts, omitted from normal PSP progression.",
    },
]

DEVKIT_TRACES: list[dict[str, str]] = [
    {
        "title_ru": "Идентификатор сборки Papaya Studio & Havok Physics",
        "title_en": "Papaya Studio Multi-Platform Build String",
        "source": "EBOOT.BIN (Sep 10 2009 22:59:40)",
        "desc_ru": "0x6207e882:CLIENT.Ph.Papaya_Ben10AlienForce2_HavokPhysics_PSP_PS2_Wii_Xbox360 — подтверждает общую кодовую базу для PSP, PS2, Wii и Xbox 360.",
        "desc_en": "0x6207e882:CLIENT.Ph.Papaya_Ben10AlienForce2_HavokPhysics_PSP_PS2_Wii_Xbox360 — shows the shared 4-console Havok codebase.",
    },
    {
        "title_ru": "Теги Xbox Live в XML миссий PSP",
        "title_en": "Xbox Live Rich Presence Attributes in PSP XML",
        "source": "ARCV 0x100522bf",
        "desc_ru": "Параметры вроде xboxrichpresence=\"12\" остались прямо в тегах <settings> уровней PSP-версии после переноса общих конфигов с Xbox 360.",
        "desc_en": "Attributes such as xboxrichpresence=\"12\" remained in PSP mission <settings> XML shared from the Xbox 360 build.",
    },
    {
        "title_ru": "Следы мыши в UI-скриптах (bMouseIsOverIcon)",
        "title_en": "Mouse Hover State in Console UI (bMouseIsOverIcon)",
        "source": "ARCV 0x6898c997",
        "desc_ru": "Переменная проверки наведения курсора мыши на иконки интерфейса, оставшаяся от отладки движка на ПК в студии.",
        "desc_en": "Cursor hover tracking variable left over from running the game engine in Papaya's Windows PC dev tools.",
    },
    {
        "title_ru": "Код ошибки карты памяти PS2 (NOT_PS2_CARD)",
        "title_en": "PlayStation 2 Memory Card Flag (NOT_PS2_CARD)",
        "source": "ARCV 0x0e820969",
        "desc_ru": "Унаследованная константа проверки карты памяти PlayStation 2 внутри модулей сохранения портативной PSP.",
        "desc_en": "Legacy PlayStation 2 memory card status identifier carried over into the PSP save subsystem.",
    },
    {
        "title_ru": "DragonScript API и Havok DebugTable (клавиша HOME)",
        "title_en": "DragonScript API & Havok DebugTable (HOME Key)",
        "source": "EBOOT.BIN · Native Bindings",
        "desc_ru": "В бинарнике сохранены нативные биндинги playermgr / person / world и диагностика Havok (DebugTable). В этом ПК-порте они выведены в оверлей по клавише HOME прямо во время игры.",
        "desc_en": "Retained DragonScript bindings (isdebugrender, freezeenergy, levelselect, playermgr:*, person:*, DebugTable) are now accessible in-game via HOME.",
    },
]

CHEAT_CODES: list[dict[str, str]] = [
    {
        "code": "portal",
        "desc_ru": "Открывает выбор всех уровней (Level Select).",
        "desc_en": "Unlocks all missions in Level Select.",
    },
    {
        "code": "herotime",
        "desc_ru": "Бесконечное здоровье (режим неуязвимости от обычного урона).",
        "desc_en": "Infinite health.",
    },
    {
        "code": "everythingproof",
        "desc_ru": "Полная неуязвимость.",
        "desc_en": "Invulnerability to attacks and hazards.",
    },
    {
        "code": "xlsmoothy",
        "desc_ru": "Все максимальные улучшения и способности пришельцев (отсылка к Mr. Smoothy).",
        "desc_en": "Unlocks all alien upgrades (Mr. Smoothy nod).",
    },
    {
        "code": "generator",
        "desc_ru": "Бесконечная / максимальная энергия и заряд.",
        "desc_en": "Infinite power / generator energy.",
    },
    {
        "code": "primus",
        "desc_ru": "Бесконечная энергия Омнитрикса (планета Праймус).",
        "desc_en": "Infinite Omnitrix energy (Planet Primus).",
    },
    {
        "code": "allallalla",
        "desc_ru": "Эффект неизвестен / не очевиден (код есть в таблице читов, но видимых изменений не даёт).",
        "desc_en": "Effect unknown / unclear (present in the cheat table, but produces no obvious visible change).",
    },
    {
        "code": "hud",
        "desc_ru": "Скрывает игровой интерфейс (HUD).",
        "desc_en": "Hides the in-game HUD / interface.",
    },
]
