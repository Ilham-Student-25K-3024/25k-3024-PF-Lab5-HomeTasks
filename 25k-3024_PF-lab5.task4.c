#include<stdio.h>
int main(){
	int password;
	char username[10];
	printf("Enter your username:");
	scanf(" %s",username);
	if(strcmp(username,"Ilham")==0){
		printf("\nCorrect! Enter your password...");
		scanf("%d",&password);
		if (password==1234){
			printf("\nCorrect! Logging in...");
		}else{
			printf("\nIncorrect Password!");
		}
	}else{
		printf("\nUsername not found!");
	}
	return 0;
}
