#include <stdio.h>

int main()
{
    int a=25;
    int b=40;
    if(a>b)
    {
        printf("a is greater than b");
    }
    else if(b>a)
    {
        printf("b is greater than a");
    }
    else
    {
        printf("a and b are equal");
    }
    return 0;
}