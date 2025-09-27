#include<stdio.h>
#include<math.h>
int main(){
	double a,b,c,discriminant;
	printf("\nEnter a,b and c values with spaces:");
	scanf("%lf %lf %lf",&a,&b,&c);
	discriminant = pow(b,2) - 4*a*c;
	if(discriminant>0){
		printf("\nTwo real roots");
	}else if(discriminant==0){
		printf("\nOne real root");
	}else if(discriminant<0){
		printf("\nImaginary root");
	}else{
		printf("\nInvalid");
	}
	return 0;
}
