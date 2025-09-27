#include<stdio.h>
int main(){
	int age;
	printf("Enter your age:");
	scanf("%d",&age);
	if (age<5){
		printf("\nTicket is free");
	}else if(age>5 && age<65){
		printf("\nTicket is standard ");
	}else{
		printf("\nTicket is discounted");
	}
	return 0;
}
