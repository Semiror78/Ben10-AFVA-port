@echo off
REM Main build script - delegates to runtime\build.bat
cd /d "%~dp0"
call runtime\build.bat %*


