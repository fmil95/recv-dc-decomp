# Resident Evil - Code: Veronica Decompile (Dreamcast)

<img src="https://i.imgur.com/gqroaL5.png"/> 

This is a matching decompilation of Resident Evil: Code Veronica (US).
Currently it's set up for building 1ST_READ.bin (the main executable). Check the [PS2 version decompile](https://github.com/fmil95/recvx-decomp) to see the overall progress on the reverse-engineering of the game code.

# Setup
- The splitter requires sh4dis and pyyaml (and python)
```
pip install sh4dis
```
- Obtain Katana r11, and the folders /Include, /Dev/Hitachi, /Lib
- Put /Include in the repo
- put /Dev/Hitachi's contents in shc/bin
- put /Lib's contents in shc/lib
- Obtain and extract the rom for Resident Evil: Code Veronica (US) for the Dreamcast
- Put 1ST_READ.BIN (make sure the extension is exactly .BIN - case sensitive) in the "rom" folder in the repo
- Run "make setup"

# Porting code from the PS2 version
The game headers in `src/` come from the [PS2 decompile](https://github.com/fmil95/recvx-decomp), without the PS2-only parts and with the struct layouts corrected for the Dreamcast.
- `python3 tools/match.py --ps2 ../recvx-decomp` compiles the PS2 code with SHC and compares every function to the original code. Add file or function names to only check those, and `--diff` to see what's different
- `python3 tools/match.py` does the same for the code in this repo
- `python3 tools/permute.py --ps2 ../recvx-decomp file.c function` rewrites functions that almost match until they do, and prints the result
- `python3 tools/port.py --ps2 ../recvx-decomp file.c` writes the functions that match into `src`, as long as the build stays OK. `--better found.c` uses the output of permute.py
- `python3 tools/check_structs.py` checks the struct layouts, run it after changing a header
- `python3 tools/find_names.py --ps2 ../recvx-decomp` finds names for unnamed functions and data, `--apply` adds them to the symbols (run "make setup" and "make clean" afterwards) and `--review` lists the doubtful ones
- `python3 tools/check_symbols.py` checks the symbol file for mistakes, "make setup" runs it too
- `python3 tools/progress.py` shows the progress

The files in `src` are split like the PS2 version. The `unk_` ones are only in the Dreamcast version, so their real names are unknown. "make setup" runs dcsplit through `tools/split.py`, which separates functions that dcsplit merges and keeps the `INLINE_ASM` lines of files with C code up to date.

Functions in C can be next to functions that are still `INLINE_ASM`:
- `MERGE_POOL(_name);` goes after a C function that shares its literals with asm functions, it uses the literals of the original
- an `INLINE_ASM` with a declaration as the last parameter is called with BSR by the C code in the same file, like in the original

# Extra info 
This project has been created using Exant64's Sonic Adventure 2 decompilation repo (sa2dc) as a template, so some rightful credits to him.
