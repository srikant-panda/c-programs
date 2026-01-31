#include <stdio.h>

int main()
{
    for (int i = 5; i >= 1; i--)  // intialization of loop and it decide the roe and impliment the logic in every row

    { 
        for (int j = 1; j <= i;j++) // creating neasted loop sequence and write the logic
        {                            
            printf("*"); // printing stor without new line
        }
        {
            printf("\n");//printing newline after printing star rowwise
        }
    }

    return 0;
}
