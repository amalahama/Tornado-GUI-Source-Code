@echo off
rem
rem ÚÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄ¿
rem ³             Tornado CD-ROM 1.0E              ³
rem ³    Copyright (c) 1994 Digital Integration    ³
rem ³                                              ³
rem ³ Modified for CD-ROM by Rob Northen Computing ³
rem ³                                              ³
rem ³           Syntax GO [drive_letter:]          ³
rem ³                                              ³
rem ³ To use Hard Drive C for saving to type GO C: ³
rem ³ To use Hard Drive D for saving to type GO D: ³
rem ³ To use Hard Drive E for saving to type GO E: ³
rem ÀÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÄÙ
rem
cd tornado.cd
lh cdpatch %1
if not exist setup.inf setup.exe
echo Loading Tornado ...
cd amp
loadhigh amp
cd ..
cdpatch x
cd ..

