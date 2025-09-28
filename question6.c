#include<stdio.h>

int main(){
	//question 6
	
	char room, action;
	//for room K--->Kitchen , L--->Living room
	//for action T--->Thermostat, L--->Lights
	
	printf("Enter room(K for kitchen and L for living room) : ");
	scanf(" %c", &room);
	printf("Enter action(T for thermostat and L for lights) : ");
	scanf(" %c", &action);
	
	if (room=='K' || room=='k'){
		if (action=='L' || action=='l'){
			printf("Turning on bright task lighting.");
		}
		else if (action=='T' || action=='t'){
			printf("Setting kitchen temperature.");
		}
		else {
			printf("Invalid action.");
		}
	}
	else if (room=='L' || room=='l'){
		if (action=='L' || action=='l'){
			printf("Adjusting ambient lighting.");
		}
		else if (action=='T' || action=='t'){
			printf("Setting living room temperature.");
		}
		else {
			printf("Invalid action.");
		}
	}
	else {
		printf ("Invalid room.");
	}
	
	return 0;
}
