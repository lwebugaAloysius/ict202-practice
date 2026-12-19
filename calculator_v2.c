#include<stdio.h>
int main(void)
{
	float num1 , num2 ,sum, diff, product, quotient;
	int choice;
	
	printf("ENTER THE FIRST NUMBER: ");
	if(scanf("%f",&num1) != 1){
		printf("ERROR: ENTER A VALID NUMBER!!!");
		return 1;
	}
	
	printf("ENTER THE SECOND NUMBER: ");
	if(scanf("%f",&num2) != 1){
		printf("ERROR: ENTER A VALID NUMBER!!!");
		return 1;
	}
	
	printf("\nAVAILABLE OPERATIONS: ");
	printf("\n1-ADD, 2-SUBTRACT, 3-MULTIPLY, 4-DIVIDE");
	printf("\nENTER YOUR CHOICE 1-4: ");
	if(scanf("%d",&choice) != 1){
		printf("ERROR: ENTER A VALID CHOICE NUMBER!!!");
		return 1;
	}
	
	switch(choice){
		case 1:
			sum = num1 + num2;
			printf("%.1f + %.1f  = %.1f",num1,num2,sum);
			break;
		case 2:
			diff = num1 - num2;
			printf("%.1f - %.1f  = %.1f",num1,num2,diff);	
			break;
		case 3:
			product = num1 * num2;
			printf("%.1f * %.1f  = %.1f",num1,num2,product);	
			break;
		case 4:
			quotient = num1 / num2;
			printf("%.1f / %.1f  = %.1f",num1,num2,quotient);	
			break;
		default:
			printf("ERROR: INVALID OPERATION CHOICE. PICK BETWEEN 1-4");
			
	}
	
//	if(choice == 1){
//		sum = num1 + num2;
//		printf("%.1f + %.1f  = %.1f",num1,num2,sum);
//	}
//	else if(choice == 2){
//		diff = num1 - num2;
//		printf("%.1f - %.1f  = %.1f",num1,num2,diff);
//	}
//	else if(choice == 3){
//		product = num1 * num2;
//		printf("%.1f * %.1f  = %.1f",num1,num2,product);
//	}
//	else if(choice == 4){
//		quotient = num1 / num2;
//		printf("%.1f - %.1f  = %.1f",num1,num2,quotient);
//	}
//	else{
//		printf("ERROR: INVALID OPERATION CHOICE. PICK BETWEEN 1-4");
//	}
	
	return 0;
}
