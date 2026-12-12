Mod System for Ben 10 Alien Force: Vilgax Attacks (PC Port)
===============================================================

How to install and enable mods:
1. Place the mod folder inside mods/<ModName>/ (or install a .zip archive
   in the launcher via the "+ From .zip" button / by dragging & dropping it
   onto the window).
   You can also use the "+ Template" button in the launcher to create a new
   mod skeleton.
2. Open the launcher (run_launcher.bat) -> "Mods" tab.
3. Check the box next to the desired mod and adjust priority order using the
   "↑ Move Up" / "↓ Move Down" buttons (mods higher in the list have higher
   priority).
   Pressing F11 in-game hot-reloads texture mods without restarting.

Mod folder structure:
mods/<ModName>/
  mod.json        (metadata: name, name_ru, name_en, version, author,
                   category, category_ru, category_en, description,
                   description_ru, description_en, encoding)
  preview.png     (mod preview image displayed in the launcher)
  textures/       (GPU texture overrides named by 16-hex texture hash)
  arcv/           (virtual resource overrides inside psp_ben10.bin without
                   rebuilding the archive: path relative to ARCV root, e.g.
                   arcv/global/ben10.ttf, or 8-hex CRC32 hash)
  strings/*.json  (targeted JSON patches for string tables inside psp_ben10.bin:
                   {"target": "global/scripts/struspsp.txt",
                    "encoding": "cp1251",
                    "strings": {"0x0b9c0c01": "..."}})
  files/          (external file overrides from game_data/ or PSP_GAME/USRDIR/,
                   plus automatic Virtual ARCV override for matching paths)

Examples:
1. HD Textures / HD Font:
   - Enable "Dump in-game textures (textures_dump/)".
   - Play through the desired screens, edit the PNGs from textures_dump/,
     and place them into mods/<ModName>/textures/, keeping the 16-hex hash
     at the start of the filename.
2. Localizations and fonts (like mods/Russian_Translation/):
   - Place the font in mods/<ModName>/arcv/global/ben10.ttf
   - Save translated strings in mods/<ModName>/strings/struspsp.json
   - Conflicts between different mods are resolved automatically by list
     priority (per-string for strings/*.json and per-file for
     textures/arcv/files).
