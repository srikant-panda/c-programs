#include<stdio.h>
int main()
{
    float rate,principle,Si,Ci;
    int time;
    printf("enter the princple amount:");
    scanf("%f",&principle);
    printf("enter the anual rate of intrest:");
    scanf("%f",&rate);
    printf("enter the time period(in year):");
    scanf("%d",&time);
    Si=(principle*rate*time)/100;  //calculating simple interest
    printf("\n\tHere is the anual simple intrest=%0.2f",Si);
    return 0;
    }
