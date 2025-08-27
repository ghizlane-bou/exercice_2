#include <stdio.h>
#include <stdlib.h>

int main()
{
    double num1;
    double num2;
    char op;

    printf("Hello world!\n");
    printf("enter the first number: ");
    scanf("%lf", &num1);
    printf("enter the operater ");
    scanf(" %c" , &op);
    printf("enter the secound number :");
    scanf("%lf" , &num2);

   if (op == '+'){
    printf("this is your resoult:%f",num1 + num2);
   }else if(op == '-') {
   printf("this is your resoult %f", num1 - num2);
   }else if(op == '/') {
   printf("this is your resoult %f", num1 / num2);
   }else if(op == '*') {
   printf("this is your resoult %f", num1 * num2);
   }else {
   printf("this operater not available");
   }






    return 0;
}
