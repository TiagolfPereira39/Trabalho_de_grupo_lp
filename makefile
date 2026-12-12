CC = gcc
CFLAGS = -Wall -Wextra

projeto.exe: main-team-5.c functions-team-5.c functions-team-5.h
	$(CC) $(CFLAGS) main-team-5.c functions-team-5.c -o projeto.exe

run: projeto.exe
	./projeto.exe

.PHONY: run
