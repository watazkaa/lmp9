all:
	mkdir -p bin
	gcc -Wall --pedantic src/*.c -o bin/gauss

# Dla kazdego dane/A<nazwa> rozwiazuje uklad z dane/b<nazwa>
# i porownuje wyjscie programu z dane/wynik<nazwa>
test: all
	@err=0; \
	for a in dane/A*; do \
		n=$${a#dane/A}; \
		if bin/gauss $$a dane/b$$n | diff --strip-trailing-cr dane/wynik$$n -; then \
			echo "OK   $$a"; \
		else \
			echo "BLAD $$a"; err=1; \
		fi; \
	done; \
	exit $$err

.PHONY: all test
