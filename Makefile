CharacterCount: CharacterCount.o
	gcc -o CharacterCount CharacterCount.o

CharacterCount.o: CharacterCount.c
	gcc -c -g -Werror CharacterCount.c

clean:
	rm -f *.o CharacterCount
