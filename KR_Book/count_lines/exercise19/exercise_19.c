#include <stdio.h>

int main()

{

	int c; 

	int nb;

	nb = 0;

	while ((c = getchar()) != EOF){
		if (c == ' ')
			++nb;
		if (c != ' '){
			if (nb >= 1)
				putchar(' ');
			putchar(c);	
			nb = 0;
		}
		

	}	

}
