#include <stdio.h>

int main(){
    int a,b,c,d;
    printf("Enter four num=\n");
    scanf("%d%d%d%d",&a,&b,&c,&d);
    if ((a>b&&a>c&&a>d))

    {
        printf("%d is great num among all of these nums\n",a);
    }else if((b>a&&b>c&&b>d)){

printf("%d is great num among all of these nums\n",b);
}else if((c>a&&c>b&&c>d)){
    printf("%d is great num among all of these nums\n",c);
}else if((d>a&&d>b&&d>c)){
    printf("%d is great num among all of these nums\n",d);
}

    

    return 0;
}