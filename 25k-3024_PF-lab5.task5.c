#include<stdio.h>
int main(){
	printf("_______University Course Enrollment System_______");
	int prereq,course;
	printf("\nHave you completed the Prerequisite(1/0):");
	scanf("%d",&prereq);
	switch(prereq){
		case 1:
			printf("\nDoes the course have vacant seats(1/0):");
			scanf("%d",&course);
			switch(course){
				case 1:
					printf("\nEnrolled Successfully!");
					break;
				case 0:
					printf("\nCannot enroll: course is full!");
					break;
				default:
					printf("\nInvalid");
					
				
			}
			break;
		case 0:
			printf("\nCannot enroll: prerequisite missing");
			break;
	}
	if(prereq==0 && course==0){
		printf("\nCannot enroll: prerequisite missing and course is full.");
	}
	return 0;
}
