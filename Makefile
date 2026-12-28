CC = gcc
CFLAGS = -std=c99 -Wall -Wextra

lms: main.c books.c issue.c utils.c lms.h
	$(CC) $(CFLAGS) -o lms main.c books.c issue.c utils.c

clean:
	rm -f lms
