#include <stdio.h>
#include <string.h>
int main(){
	char fruits[4][10]={"apple" , "banana" , "grapes" , "kiwi"};
	int i , j;
	for (i=0 ; i<4 ; i++){
		printf("The length of word at position %d is %d", i+1 , strlen(fruits[i]));
		printf("\n");
	}
}
