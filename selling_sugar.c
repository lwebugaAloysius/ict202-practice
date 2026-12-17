#include <stdio.h>
#define PRICE 4500 //setting a constant variable
int main(void)
{
	//const int PRICE = 4500; //alternative way of setting constant variables
	int kilograms,cash,cost,change;
	printf("Enter the number of kilograms: "); //this is the label for the scanf() command
	scanf("%d",&kilograms); //scanf() is used to enter data. & is the address operator
	printf("Enter Cash Paid: ");
	scanf("%d",&cash);
	cost = kilograms * PRICE;
	change = cash - cost;
	printf("COST : ugx %d\n",cost);
	printf("CHANGE : ugx %d",change);
	return 0;
}
