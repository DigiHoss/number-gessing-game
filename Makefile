CC := gcc
CFLAGS := -std=c11 -Wall -Wextra -O2
SRC := src/main.c
BIN := bin/mystery-number-game

.PHONY: all run clean

all: $(BIN)

$(BIN): $(SRC)
	@mkdir -p $(dir $(BIN))
	$(CC) $(CFLAGS) -o $@ $^

run: all
	@$(BIN)

clean:
	@rm -rf bin/*.exe bin/* *.o
