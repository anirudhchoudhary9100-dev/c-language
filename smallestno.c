#include <stdio.h>

int main()
{
    int a = 45;
    int b = 15;
    int c = 30;
    if(a<b && a<c)
    {
        printf("%d is the smallest number", a);
    }
    else if(b<a && b<c)
    {
        printf("%d is the smallest number", b);
    }
    else
    {
        printf("%d is the smallest number", c);
    }
}