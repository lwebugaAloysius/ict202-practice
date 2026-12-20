#include<stdio.h>
int main(void)
{
	int marks;// declearing a variable called marks which allows intergers
	printf("ENTER MARKS: ");
	scanf("%d",&marks);
	
	
	if(marks >=50){
		printf("YOU HAVE PASSED");
	}else{
		printf("YOU HAVE FAILED");
	}

//	if(conditional){
//		code if correct
//	}else if(conditional){}


	//else{
//		code if wrong
//	}
	
	
	
	
	
	
	
//	int marks;
//	printf("ENTER STUDENT MARKS: ");
//	
//	if(scanf("%d",&marks) !=1){
//		printf("ERROR:INVALID INPUT FOR MARKS");
//		return 1;
//	}
	
	

//	if(marks >=80 && marks <=100){
//		printf("GRADE : A");
//	}else if(marks >= 70 && marks <= 79){
//		printf("GRADE : B");
//	}else if(marks >= 60 && marks <= 69){
//		printf("GRADE : C");
//	}else if(marks >= 50 && marks <= 59){
//		printf("GRADE : D");
//	}else if(marks >= 0 && marks <= 49){
//		printf("GRADE : F");
//	}else{
//		printf("Invalid marks!!!\nEnter marks between 0-100");
//	}
	
	//if(marks >=50 && marks <= 100){
	//printf("You have passed");
	//}else if (marks >=0 && marks <= 49){
	//printf("You have failed");
	//}else{
	//printf("Invalid marks!!!\nEnter marks between 0-100");
	//}
		
	return 0;
}
