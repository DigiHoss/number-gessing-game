# Mystery Number Game

Simple C "guess the number" game.

Repository structure

```
mystery-number-game/

  A minimal C console game: the program chooses a random number between 1 and 100 and you try to guess it.

  Requirements
  - GCC (or compatible C compiler) that supports C11
  - make (optional)

  Build & run (Unix / WSL / Git Bash)

  ```sh
  make
  make run
  ```

  Build & run (Windows cmd.exe with MinGW)

  ```cmd
  gcc -std=c11 -Wall -O2 -o mystery-number-game.exe src\\main.c
  mystery-number-game.exe
  ```

  Project files
  - `src/main.c` — game source
  - `Makefile` — build/run targets
  - `LICENSE` — license (MIT)

  License
  See `LICENSE` (MIT).

  That's all — enjoy!

