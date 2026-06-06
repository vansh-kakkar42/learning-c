#include<stdio.h>
int main()
{
/*int p;
float r;
int t;
float si;
clrscr();
printf("calculate the principle: ");
scanf("%d",&p);

printf("calculate the rate: ");
scanf("%f",&r);

printf("calculate the time: ");
scanf("%d",&t);

si=p*r*t/100;

printf("calculation of si is :%.2f",si);*/

/*int english;
int hindi;
int maths;
int punjabi;
int science;
int sum;
float percentage;
clrscr();
printf("enter the marks ofenglish,hindi,maths,punjabi,science: ");
scanf("%d%d%d%d%d",&english,&hindi,&maths,&punjabi,&science);

sum=english+hindi+maths+punjabi+science;
printf("calculate the sum:%d",sum);

percentage=sum/5.0;

printf("calculate percentage by sum of :%f",percentage);*/

/*int book;
float discount;
int netprice;
clrscr();
printf("enter mrp of book: ");
scanf("%d",&book);

discount=book/10;
printf("after dicount on mrp:%f",discount);
netprice=book-discount;
printf("net price of book is :%d",netprice);*/

int a;
int b;
clrscr();
printf("enter a: ");
scanf("%d",&a);
printf("enter b: ");
scanf("%d",&b);
a=a+b;
b=a-b;
a=a-b;
printf("after interchange of values of a: %d and value of b :%d",a,b );

getch();
return 0;
}