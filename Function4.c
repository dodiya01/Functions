//4TSRS
#include<stdio.h>
#include<conio.h>

int cube(int r);

int cube(int r)
{
	return r*r*r;
}
void main()
{
	int ans= cube(10);
	printf("%d",ans);
}
