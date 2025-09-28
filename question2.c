#include<stdio.h>

int main(){
	//question 2
	
	int power;
	//1--->on,  2--->off
	char lightcolour;
	//R/r--->red, Y/y--->Yellow, G/g--->Green
	
	printf("Is the power on? (Enter 0 0r 1) ");
	scanf("%d",&power);
	
	if (power==1){
		printf("Enter light colour from R,Y and G: ");
		scanf(" %c", &lightcolour);
		switch(lightcolour){
			case 'R' : printf("Stop");
			case 'r' : printf("Stop");
			break;
			case 'Y' : printf("Caution");
			case 'y' : printf("Caution");
			break;
			case 'G' : printf("Go");
			case 'g' : printf("Go");
			break;
			default : printf("Incorrect letter entered");
		}
	}
	else if (power==0){
		printf("Signal Off");
	}
	else{
		printf("Incorrect number entered");
	}
	
	return 0;
}
