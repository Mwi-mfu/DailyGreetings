#include <stdio.h>
#include <time.h>

int main ()
{
    // Tells you the current time using the long int time_t which is every second since 1st Jan, 1970.
    time_t now;
    struct tm *clock;

    time(&now);
    clock = localtime(&now);
    puts("Time details: ");
    printf(" Day of the year: %d\n", clock->tm_yday);
    printf(" Day of the week: %d\n", clock->tm_wday);
    printf("            year: %d\n", clock->tm_year+1900);
    printf("           Month: %d\n", clock->tm_mon+1);
    printf("Day of the Month: %d\n", clock->tm_mday);
    printf("            Hour: %d\n", clock->tm_hour);
    printf("          Minute: %d\n", clock->tm_min);
    printf("          Second: %d\n", clock->tm_sec);

    return 0;
}
