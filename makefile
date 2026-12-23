all: main_program.o func_replace_min.o read_arr.o
	gcc main_program.o func_replace_min.o read_arr.o && rm *.o && ./a.out

main_program.o: main_program.c
	gcc -c main_program.c

func_replace_min.o: func_replace_min.c
	gcc -c func_replace_min.c

read_arr.o: read_arr.c
	gcc -c read_arr.c
	
