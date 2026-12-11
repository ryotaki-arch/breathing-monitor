#include <stdio.h>

int main(void)
{
    int breathingRate = 16;
    double temperature = 36.5;
    char deviceType = 'A';

    printf("Breathing Rate: %d breaths/min\n", breathingRate);
    printf("Temperature: %.1f C\n", temperature);
    printf("Sensor Type: %c\n", deviceType);

    return 0;
}