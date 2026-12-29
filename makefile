arcade: main.c player.c player.h
	gcc main.c player.c -o arcade

clean:
	rm -f arcade
