#include <stdio.h>
int main()
{
   float f,c;
   printf("enter temperature in celcius\t");
   scanf("%f" , &c);
   f=((9*c)/5)+32;
   printf("the temperature in Fahrenheit = %f " , f);
   return 0;
}
