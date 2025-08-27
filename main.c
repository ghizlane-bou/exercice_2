#include <stdio.h>
#include <stdlib.h>

int main()
{
  float A,B;
  printf("veuillez saiser la valeur  A:");
  scanf("%f",&A);
   printf("veuillez saiser la valeur  B:");
  scanf("%f",&B);

  printf(" %.2f + %.2f = %.2f \n",A,B,A+B);
   printf(" %.2f - %.2f = %.2f \n",A,B,A-B);
    printf(" %.2f x %.2f = %.2f \n",A,B,A*B);
     printf(" %.2f / %.2f = %.2f \n",A,B,A/B);

    return 0;
}
