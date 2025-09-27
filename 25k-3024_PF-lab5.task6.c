#include<stdio.h>
int main(){
	char room,action;
	printf("\nEnter your room(L for living room/K for kitchen)");
	scanf(" %c",&room);
	printf("\nEnter action(L for Lights/T for thermostat)");
	scanf(" %c",&action);
	switch(room){
		case 'L':
			switch(action){
				case 'L':
					printf("\nLiving Room Lights: Adjusting ambient lighting...");
					break;
				case 'T':
					printf("\nLiving Room Thermostat: Setting living room temperature...");
					break;
				default:
					printf("\nInvalid");
			}
			break;
		case 'K':
			switch(action){
				case 'L':
					printf("\nKitchen Lights: Turning on bright task lighting...");
					break;
				case 'T':
					printf("\nKitchen Thermostat: Setting kitchen temperature...");
					break;
				default:
					printf("\nInvalid");
			}
			break;
		default:
			printf("\nInvalid");}
			return 0;
}
