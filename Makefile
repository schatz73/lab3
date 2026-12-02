.PHONY: build build_run

build: q

main.o: main.c headers.h
	cc -c -o main.o main.c

digit.o: digit.c headers.h
	cc -c -o digit.o digit.c

buble_sort.o: buble_sort.c headers.h
	cc -c -o buble_sort.o buble_sort.c

pyramidal_sort.o: pyramidal_sort.c headers.h
	cc -c -o pyramidal_sort.o pyramidal_sort.c

save_result.o: save_result.c headers.h
	cc -c -o save_result.o save_result.c

generate.o: generate.c headers.h
	cc -c -o generate.o generate.c

benchmark.o: benchmark.c headers.h
	cc -c -o benchmark.o benchmark.c

deque.o: deque.c headers.h
	cc -c -o deque.o deque.c

q: main.o digit.o buble_sort.o pyramidal_sort.o save_result.o generate.o benchmark.o deque.o
	cc -o q main.o digit.o buble_sort.o pyramidal_sort.o save_result.o generate.o benchmark.o deque.o

build_run: q
	./q