@echo off
setlocal
cd /d "%~dp0"

python -m PyInstaller --version >nul 2>&1
if errorlevel 1 (
    echo PyInstaller not found. Install it with:
    echo   pip install pyinstaller PyQt6
    exit /b 1
)

python -m PyInstaller --noconfirm --clean --onefile --windowed ^
    --name Ben10Launcher ^
    --icon "%~dp0launcher\icon.ico" ^
    --paths "%~dp0launcher" ^
    --add-data "%~dp0launcher\icon.png;." ^
    --add-data "%~dp0launcher\icon.ico;." ^
    --add-data "%~dp0launcher\bg.jpg;." ^
    --add-data "%~dp0launcher\FILT_US.TXT;." ^
    --distpath "%~dp0." ^
    --workpath "%~dp0build\pyinstaller" ^
    --specpath "%~dp0build\pyinstaller" ^
    "%~dp0launcher\main.py"
if errorlevel 1 exit /b 1

echo Build succeeded: %~dp0Ben10Launcher.exe
