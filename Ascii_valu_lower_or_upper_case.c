#include <stdio.h>

int main()
{
   char a;
   // 97 to 122 is lower =case and 65 to 90 is upper case
   printf("Enter any charcter to find the ascii value \n",a);
   scanf("%c",&a);
   printf("the ascii value of the charecter is %d\nAnd ",a);
      if (a>=65  && a<=90)
      {
         printf("The charecter is a upper case");
      }else{
         printf("The charecter is a lower case");
      }
      


   return 0;
}