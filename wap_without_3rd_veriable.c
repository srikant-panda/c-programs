 #include<stdio.h>
int main()
{
    int c,d;
    printf("enter a no:");
    scanf("%d",&c);
    printf("enter another no:");
    scanf("%d",&d);
    printf("before swapping c=%d,d=%d\n",c,d);
    c=c+d;
    d=c-d;
    c=c-d;
    printf("after swapping c=%d,C=%d",c,d);
    
    return 0;
}
