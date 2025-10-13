/* 
 *
 * Write a program to print a histogram of the lengths of words in its input. It is easy to draw the histogram with the bars horizontal; a vertical orientation is more challenging.
 */

#include <stdio.h> 

#define MAX_LEN 10 

int main(void){

int c; 

int wordLen[MAX_LEN] = { 0 };

int currentLen = 0;
while ((c = getchar()) != EOF)
	if (c == ' ' || c == '\n' || c == '\t')
		if (currentLen > 0 && currentLen < MAX_LEN){
			++wordLen[currentLen];
		}
		currentLen = 0; 
		else{ 
			++currentLen;
		}


for (int i = 1; i < MAX_LEN; ++i)
	printf("Number of words with length %d:", i);
	for (int j = 0; j < wordLen[i]; ++j)
	      printf("*");

printf("\n");
}

