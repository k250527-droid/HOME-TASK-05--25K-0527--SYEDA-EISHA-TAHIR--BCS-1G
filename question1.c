#include<stdio.h>

int main(){
	//question 1
	int age;
	
	printf("Enter age: ");
	scanf("%d", &age);
	
	if(age<5) {
		printf("Free");
	}
	else if (age>=65){
		printf("Discount");
	}
	else{
		printf("Standard");
	}
	
	return 0;
}
