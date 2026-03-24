//Nested functuion
#include<stdio.h>
#include<conio.h>

void one()
{
	printf("Hello one");
}
void two()
{
	one();
	printf("\nHello two");
}
                  void main()
 {
 	two();
 } 
