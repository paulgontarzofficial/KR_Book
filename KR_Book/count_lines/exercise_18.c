#include <stdio.h>

int main()

{
	 char blank;
	 long lc;
	 long bl;
	 long tab; 
	 int c;
	
 	 blank = ' '; 	 
	 lc = 0;
	 bl = 0;
	 tab = 0;
	while ((c = getchar()) != EOF)
	{
		if (c == blank)
			++bl;
		if ( c == '\n')
			++lc;
		if ( c == '\t')
			++tab;
	}
	
	printf("Amount of lines: %ld\n", lc);
	printf("Amount of blanks: %ld\n", bl);
	printf("Amount of tabs: %ld\n", tab);
}












/* #include <stdio.h>

int main()
{
	int c, line; 

	long blank, tab, n1;
	
	while ((c = getchar()) != EOF)
	{
		if (c == '\0')
			++blank;
		else if (c == '\t')
			++tab;
		else (c == '\n')
			n1 = 0;
			++n1;
	}
	
	
	printf("Blanks: %ld\n", blank);
	printf("Tab: %ld\n", tab);
	printf("New Lines: %ld\n", n1);

}
*/
