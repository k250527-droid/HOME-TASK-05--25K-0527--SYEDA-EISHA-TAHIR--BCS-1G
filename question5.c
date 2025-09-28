#include<stdio.h>

int main(){
	//question 5
	
	int prerequisite;
	int coursefull;
	
	printf("Have you completed the prerequisite? (Enter 1 for yes and 0 for no): ");
	scanf("%d",&prerequisite);
	printf("Is the course full? (Enter 0 for notfull and 1 for full): ");
	scanf("%d",&coursefull);
	
	if (prerequisite==1){
		if(coursefull==0){
			printf("Enrolled successfully.");
		}
		else if (coursefull==1){
			printf("Cannot enroll: course is full");
		}
		else {
			printf("Incorrect number entered.");
		}
	}
	else if (prerequisite==0){
		if(coursefull==0){
			printf("Cannot enroll: prerequisite missing.");
		}
		else if (coursefull==1){
			printf("Cannot enroll: prerequisite is missing and course is full");
		}
		else {
			printf("Incorrect number entered.");
		}
	}
	else{
		printf("Incorrect number entered");
	}
	
	return 0;
}
