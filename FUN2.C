#include<stdio.h>
int main()
{
/*int salary;
float hra;
float da;
float pf;
int grosssalary;
int netsalary;
clrscr();
printf("print salary of employee ; ");
scanf("%d",&salary);
hra=salary/10;
printf("the salary after hra is :%.2f ",hra);

da=(salary*4)/10;
printf("the salary after da is :%.2f ",da);

pf=(salary*1)/20;
printf("the salary after pf is :%.2f ",pf);

grosssalary=hra+da+salary;
printf("the gross salary is :%d ",grosssalary);

netsalary=grosssalary-pf;
printf("the net salary of employee is :%d ",netsalary);*/





/*int num;
int d1,d2,d3,d4;
int sum;

clrscr();
num=5632;
d1=num%10;
num=563;
d2=num%10;
num=56;
d3=num%10;
num=5;
d4=num%10;
sum=d1+d2+d3+d4;
printf("the sum of four digits is:%d ",sum);*/


int num;
int reverse;
int d1,d2,d3,d4;
clrscr();
printf("the num is : ");
scanf("%d",&num);
d1=num%10;
d2=num%10;
d3=num%10;
d4=num%10;
reverse=d1*1000+d2*100+d3*10+d4*1;
printf("the reverse of order is :%d ",reverse);
getch();
return 0;
}