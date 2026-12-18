#include <stdio.h>
#include <time.h>

int main ()
{
    // Tells you the current time using the long int time_t which is every second since 1st Jan, 1970.
    time_t now;
    time(&now);

    clock = localtime(&now);

    printf("The computer thinks it's %ld\n", now);
    printf("%s", ctime(&now));

    return 0;
}
