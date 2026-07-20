CC = gcc
CFLAGS = -Wall -Wextra -std=c11
LDFLAGS = -lm
SRC = src/calculator.c
BIN = calculator

.PHONY: all run clean

all: $(BIN)

$(BIN): $(SRC)
	$(CC) $(CFLAGS) -o $(BIN) $(SRC) $(LDFLAGS)

run: $(BIN)
	./$(BIN)

clean:
	rm -f $(BIN)
