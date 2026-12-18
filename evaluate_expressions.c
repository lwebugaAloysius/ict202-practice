#include<stdio.h>
int main(void)
{
	int x = 6, y;
	//(pre-increment ++x) ---> first add 1 to x (x = x + 1) , then evaluate the expression x * 3 with the new value of x 
	//(pre-decrement --x) ---> first remove 1 from x (x = x - 1) , then evaluate the expression x * 3 with the new value of x 
	//(post-increcment x++) ---> first evaluate the expression x * 3 , then add 1 to x (x = x + 1) . The new value of x is not used in the expression
	//(post-decrement x--) ---> first evaluate the expression x * 3 , then remove 1 to x (x = x - 1) . The new value of x is not used in the expression
	y = x-- *3;
	//printf("x = %d\n",x);
	//printf("y = %d\n",y);
	
	
	// SHORTCUT / COMPUND ASSIGNMENT OPERATORS
	// combine an arithmetic operator (+ , -, *, /, %) and an assignment operator (=) 
	int a = 6;
	a *= 10;
	//printf("a = %d\n",a);
	
	
	// COMPARISON OPERATORS 
	// return 0 for false or 1 for true
	// >= at least , if one of the conditions is true a 1 is returned 
	int b = 3 , c = 3 , d;
	d = b >= c;
	//printf(" z = %d\n",d);
	
	// LOGICAL OPERATORS
	// combine relational expressions
	// (&&) - AND - both expressons have to be true for the overall expression to be true else the overall expression is false
	// (||) - OR  - if one of the expressions is true then the overall expression is true
	// (!)  - NOT - flips a true to a false and vice-versa
	int e = 56 , f = 8 ,g ;
	//printf("%d\n" ,e >f && f> e); // this false , returns 0
	//printf("%d\n" ,e >f && f < e); // this true , returns 1
	//printf("%d\n" ,e >f || f> e); // e > f is true while f > e is false , overall expression is true , returns 1
	printf("%d\n" ,e >f || f< e); // e > f is true while f < e is true , overall expression is true , returns 1
	return 0;
}
