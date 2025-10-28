#include <stdio.h>
#include <math.h>

int main(){
	
	int A, B;
	float X;
	
	printf("---solve AX + B = 0 \n ");
	
	printf(" type number A: ");
	scanf("%d", &A);
	
	printf(" type number  B: ");
	scanf("%d", &B);
	
	if(A ==0 && B == 0){
		printf(" equation with many solution !");
		return 0;
	}
	if(A ==  0 && B != 0){
		printf("equation with no solution !" );
		return 0;
	}
	if(A !=0 ){
		X =(float) -B / A;
		printf(" solution is: %.2f", X);
		return 0;
	}
	return 0;
}
