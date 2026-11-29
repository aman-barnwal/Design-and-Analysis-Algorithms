CC = gcc
CFLAGS = -Wall -Wextra -std=c11
FILE ?= aman_barnwal_exp1

build:
	$(CC) $(CFLAGS) $(FILE).c -o $(FILE)

clean:
	rm -f aman_barnwal_exp*
