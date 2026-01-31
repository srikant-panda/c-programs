#include<stdio.h>
int main()
{
    int a;
    printf("enter a year = \n");
    scanf("%d",&a);
    // c=a/b;
    // d=a%b;
    if(((a%=4)==0||(a%=400)==0)&&(a%=100!=0)){
        printf("above year is a leap year");

    }else{
        printf("not a leap year");
    }
    //contineu;
    return 0;
}
