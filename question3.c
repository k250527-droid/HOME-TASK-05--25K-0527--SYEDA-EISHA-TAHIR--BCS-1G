#include<stdio.h>

int main(){
	//question 3;
	
	float a,b,c;
	double discriminant;
	
	printf("Enter a, b and c of ax^2+bx+c ");
	scanf("%f", &a);
	scanf("%f", &b);
	scanf("%f", &c);
	
	discriminant=b*b-4*a*c;
	if (discriminant>0){
		printf("%f is Two real roots", discriminant);
	}
	else if (discriminant==0){
		printf("%f is One real root", discriminant);
	}
	else {
		printf("%f is Imaginary root", discriminant);
	}
	
	return 0;
}
