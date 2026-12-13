CC = gcc
CFLAGS = -Wall -Wextra

projeto.exe: main-team-11.c functions-team-11.c functions-team-11.h
	$(CC) $(CFLAGS) main-team-11.c functions-team-11.c -o projeto.exe

run: projeto.exe
	./projeto.exe

clean:
	rm -f *.o projeto.exe

.PHONY: run clean
