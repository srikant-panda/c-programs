#include<stdio.h>
int main()
{
    int a;
    printf("enter a no= ");
    scanf("%d",&a);
    printf("Table of %d is:\n",a);
    int i=1;
    for(i=1;i<=10;i++)
    {
        
         printf("%d*%d=%d\n",a,i,(a*i));
    }
    
return 0;

}