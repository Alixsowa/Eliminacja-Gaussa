all:
	mkdir -p bin
	gcc -Wall --pedantic src/*.c -o bin/gauss -lm

test: all
	@set -e; \
	for i in 1 2 3; do \
		echo "Test $$i: dane/A$$i dane/b$$i"; \
		bin/gauss "dane/A$$i" "dane/b$$i"; \
	done