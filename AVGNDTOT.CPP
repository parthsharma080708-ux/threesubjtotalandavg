#include<stdio.h>
#include<conio.h>
void main()
{/*This program is to calculate average of three subjects and their total.*/
	int a,b,c,d,e;
	clrscr();
	printf("Enter the marks of three subjects");
	scanf("%d%d%d", &a,&b,&c);
	d=(a+b+c)/3;
	printf("%d is average of three subjects.\n", d);
	e=(a+b+c);
	printf("%d is total of three subjects.\n", e);
	getch();
}