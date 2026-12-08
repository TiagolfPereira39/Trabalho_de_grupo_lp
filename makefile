CC = gcc
CFLAGS = -Wall -Wextra

projeto.exe: main-team-c59fbc.c functions-team-c59fbc.c functions-team-c59fbc.h
	$(CC) $(CFLAGS) main-team-c59fbc.c functions-team-c59fbc.c -o projeto.exe

run: projeto.exe
	./projeto.exe

.PHONY: run
