#include <stdio.h>

int main(void)
{
    int breathingRate = 22;

    if(breathingRate > 25)
    {
        printf("Critical: Very high breathing rate!\n");
    }
    else if(breathingRate > 20)
    {
        printf("Warning: High breathing rate!\n");
    }
    else
    {
        printf("Breathing rate is normal.\n");
    }

    return 0;
}