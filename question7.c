#include<stdio.h>

int main(){
	//question 7
	
	int permissions;
	//READ = 1, WRITE = 2, EXECUTE = 4;
	
	printf("Enter value to check its permissions: ");
	scanf("%d", &permissions);
	
	if (permissions & 4){
		printf("Access granted: full control.");
	}
	else{
			if (permissions & 1 && permissions & 2){
				printf("Access granted: read and write");
			}
			else{
				if (permissions & 1){
					printf("Access granted: read-only");
				}
				else {
					printf("Acess denied.");
				}
		
			}
		}
	
	return 0;
}
