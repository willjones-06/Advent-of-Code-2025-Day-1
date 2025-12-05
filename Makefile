CC := gcc
CFLAGS := -g -02 -WALL -Werror -std=c99 -D_DEFAULT_SOURCE

build:
	$(CC) src/solution.c -o build

clean:
	rm build
