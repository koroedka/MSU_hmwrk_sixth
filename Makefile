all: 6_main.o 6_func_reverse.o
	gcc 6_main.o 6_func_reverse.o -o 6 && del -f *.o

6_main.o: 6_main.c 6_head.h
	gcc -c 6_main.c

6_func_reverse.o: 6_func_reverse.c 6_head.h
	gcc -c 6_func_reverse.c