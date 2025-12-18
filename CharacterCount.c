#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

void storeCharacters(char characters[]);
void countNumberOfCharacters(char* buffer, char characters[]);

int main(int argc, char* argv[])
{
	if(argc != 2)
	{
		puts("Sorry! Incorrect number of arguments!");
		puts("You must run executable file with a text file!");
		puts("./CharacterCount [text_file]");
		return -1;
	}
	else
	{
		FILE* in_file;
		int size = 0;
		char read = ' ';
		char characters[94];
		in_file = fopen(argv[1], "r");

        	if(in_file == NULL)
        	{
                	perror("ERROR: File cannot be opened!");
                	exit(EXIT_FAILURE);
        	}
        	fseek(in_file, 0, SEEK_END);
        	size = ftell(in_file);
        	rewind(in_file);

		char buffer[size];
		int i = 0;
		while((read = fgetc(in_file)) != EOF)
		{
			*(buffer + i) = read;
			i++;
		}
		fclose(in_file);

		for(int i = 0; i < size; i++)
		{
			printf("%c", *(buffer + i));
		}
		printf("\n");
		storeCharacters(characters);
		countNumberOfCharacters(buffer, characters);
	}
	return 0;
}

void storeCharacters(char characters[])
{
	char asciiCode = 33;
	for(int i = 0; i < 94; i++)
	{
		characters[i] = asciiCode;
		asciiCode++;
	}
}

void countNumberOfCharacters(char* buffer, char characters[])
{

	char* target;
	for(int i = 0; i < 94; i++)
	{
		int count = 0;
		target = strchr(buffer, characters[i]);
		while(target != NULL)
		{
			count = count + 1;
			target = strchr(target + 1, characters[i]);
		}
		printf("Number of %c = %d\n", characters[i], count);
	}
}
