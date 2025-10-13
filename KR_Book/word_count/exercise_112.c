#include <stdio.h>

int main()

{

int c, nw;

while ((c = getchar()) != EOF)
	if (c == ' ' || c == '\t' || c == '\n') 
		putchar('\n');
	else
		putchar(c);
		
}
