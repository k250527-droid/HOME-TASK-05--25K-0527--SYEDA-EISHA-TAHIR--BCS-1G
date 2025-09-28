#include<stdio.h>
#include<string.h>

int main(){
	//question 4
	char correctusername[]="fast123";
	char correctpassword[]="fast456";
	char username[50], password[50];
	
	printf("Enter username: ");
	scanf("%s",username);
	
	if (strcmp(username, correctusername)==0){
		printf("Enter password: ");
		scanf("%s",password);
		
		if (strcmp(password, correctpassword)==0){
			printf("Correct login details. Please proceed.");
		}
		else {
			printf("Incorrect password.");
		}
	}
	else {
		printf("Username not found.");
	}
	
	return 0;
}
