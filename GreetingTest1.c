// attempt 1
#include <stdio.h>

int main (int argc, char *argv[]) {
    if (argc < 2)
        puts("Hello, you ugly beast");
    else
        printf("Hello, %s! \n", argv[1]);

    return 0;
}
