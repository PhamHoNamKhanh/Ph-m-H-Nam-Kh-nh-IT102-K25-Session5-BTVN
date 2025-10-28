#include <stdio.h>
int main (){
	int a, b;
	printf("type a random number: ");\
	scanf("%d,&a");
	printf("type another random number: ");
	scanf("%d, &b");
	if (a>b){
	printf("the first number is bigger");
	}else if (a<b)
	printf("the first number is smaller");
	else 
	printf("the same");
	return 0;
}
