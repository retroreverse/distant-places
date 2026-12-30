@echo off
b:\bin\bcc @FLAGS.CFG COMBINED.C > PART01.LOG
if errorlevel 1 goto failed
b:\bin\bcc @DATA.CFG -oDATA.OBJ DATA.C > DATA.LOG
if errorlevel 1 goto failed
b:\bin\tlink @BUILD.LNK > LINK.LOG
if errorlevel 1 goto failed
echo 0 > LINK.RC
goto done
:failed
echo 1 > LINK.RC
:done
exit
