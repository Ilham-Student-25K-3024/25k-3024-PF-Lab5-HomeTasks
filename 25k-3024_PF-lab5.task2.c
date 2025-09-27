#include<stdio.h>
int main(){
	int power;
	char color;
	printf("Is the power on(1/0): ");
	scanf("%d",&power);
	
	switch(power){
		case 1:
			printf("\nWhat is the color(R/Y/G):");
			scanf(" %c",&color);
			if (color == 'R'|| color=='r'){
				printf("\nStop!");
			}else if(color=='Y' || color=='y'){
				printf("\nCaution");
			}else if(color=='G'||color=='g'){
				printf("\nGo!");
			}else{
				printf("\nInvalid Color");
			}
			break;
		case 0:
			printf("\nSignal Off!");
			break;
		default:
			printf("\nInvalid");
	}
	return 0;
}
