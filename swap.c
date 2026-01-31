 #include<stdio.h>
 int swap(int*a,int*b)
{
    int temp=*a;
    *a=*b;
    *b=temp;
    return 0;
}
int main()
{
    int c,d;
    printf("enter a no:");
    scanf("%d",&c);
    printf("enter another no:");
    scanf("%d",&d);
    printf("before swapping c=%d,d=%d\n",c,d);
   
    swap(&c,&d);
    printf("after swapping c=%d,C=\a%d",c,d);
    
    return 0;
}
