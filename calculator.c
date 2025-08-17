#include <stdio.h>
int main()
{
    int choice,res,A,B;
    double a,b,result;

printf("C Language Calculator\n");
printf("1.Addition\n2.Subtraction\n3.Multiplication\n4.Division\n5.Modulus\n");
printf("\nSelect one Operator:");
scanf("%d",&choice);
    printf("Enter a Number:");
    scanf("%lf",&a);
    printf("Enter another Number:");
    scanf("%lf",&b);
switch (choice)
{
case 1:
result=a+b;
    printf("The Sum is:%lf",result);
    break;
case 2:
    result=a-b;
    printf("The Difference is:%lf",result);
    break;
case 3:
    result=a*b;
    printf("The Product is:%lf",result);
    break;
case 4:
if (b==0)
{
    printf("Error:Division by Zero not Possible!");
}
else{
    result=a/b;
    printf("The Quotient is:%lf",result);
}break;
case 5:
if ((int)b==0)
{
    printf("Error:Modulus by Zero not Possible!");
}
else
{
A=(int)a;
B=(int)b;
res=A%B;
printf("The Remainder is:%d",res);
}
break;

default:
printf("Error! enter a valid choice");
    break;
}
return 0;
}