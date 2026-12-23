@echo off
REM Packs the release zip from the files listed in tools\package.py
cd /d "%~dp0"
python "%~dp0tools\package.py"
