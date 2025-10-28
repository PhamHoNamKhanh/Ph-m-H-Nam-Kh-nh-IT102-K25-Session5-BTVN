#include <stdio.h>

int main (){
	
	
	printf("---CHECK QUEUE INFORMATION--- \n");
	float Score;
	
	printf("Score:");
	scanf("%f", &Score);
	
	if(Score >= 8 && Score <= 10){
		printf("excellent");
	}else if(Score >= 6.5 && Score < 8){
		printf("good");
	}else if(Score >=5 && Score < 6.5){
		printf("medium");
	}else{
		printf("Weak");
	return 0;
	}
	return 0;
}
