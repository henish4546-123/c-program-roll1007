#include <stdio.h>
int main()
{
    int n, i, count = 0;

    printf("enter the value of n: ");
    scanf("%d", &n);

    printf("first %d odd numbers:\n", n);

    for(i = 1; count < n; i++)
    {
        if(i % 2 != 0)  // if i is odd
        {
            printf("%d ", i);
            count++;
        }
    }

    return 0;
}

