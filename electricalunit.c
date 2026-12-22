#include <stdio.h>

int main()
{
    int units = 150;
    int bill;

    if(units <= 100)
    {
        bill = units * 5;
    }
    else if(units <= 200)
    {
        bill = units * 7;
    }
    else
    {
        bill = units * 10;
    }

    printf("Electricity bill = %d", bill);

    return 0;
}
