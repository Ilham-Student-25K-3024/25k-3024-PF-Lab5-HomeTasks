#include<stdio.h>
int main(){
	int permission;
	printf("\nEnter Permissions code(0-7):");
	scanf("%d",&permission);
	if(permission & 4){
		printf("\nAccess granted. Full control");
	}else if((permission &2)&& (permission & 1)){
		printf("\nAccess granted. Read and write!");
	}else if(permission &1){
		printf("\nAccess granted. Read-only!");
	}else{
		printf("\nAccess denied!");
	}
	return 0;
}
