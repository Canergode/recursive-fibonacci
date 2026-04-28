#include <stdio.h>
#include <stdlib.h>

// Recursively calculate the nth Fibonacci number
// fibonacci(0)=0,fibonacci(1)=1
int fibonacci(int n)
{
    if(n==0)
    {
        return 0;
    }
    else if(n==1)
    {
        return 1;
    }
    else
    {
        return fibonacci(n-2)+fibonacci(n-1);
    }
}

int main()
{
    int count,i;

    printf("How many Fibonacci numbers to generate:\n");
    scanf("%d",&count);

    for(i=0;i<count;i++)
    {
        printf("%d\n",fibonacci(i));
    }
    return 0;
}
