#include <stdio.h>
#include <stdlib.h>
#include <errno.h>
#include <ctype.h>
#include <limits.h>

int main()
{
    char line[64], *end;
    long long input;
    unsigned long long a, n;
    int c = 0;

    printf("Enter an Integer Number: ");
    /* Read the whole line so "1.5" or "6abc" is refused, not read as 1 or 6. */
    if (!fgets(line, sizeof line, stdin)) {
        printf("Please enter a whole number of 1 or more.\n");
        return 1;
    }
    errno = 0;
    input = strtoll(line, &end, 10);
    while (isspace((unsigned char)*end)) end++;
    if (end == line || *end != '\0' || errno == ERANGE || input < 1) {
        printf("Please enter a whole number of 1 or more.\n");
        return 1;
    }
    a = (unsigned long long)input;

    while(a > 1) {
        if(a % 2 == 0) {
            n = a / 2;
            printf("%llu\n", n);
        }
        else {
            if (a > (ULLONG_MAX - 1) / 3) {
                printf("The numbers got too big to count exactly.\n");
                return 1;
            }
            n = (a * 3) + 1;
            printf("%llu\n", n);
        }
        a = n;
        c++;
    }
    printf("It took %d attempts!\n", c);

    return 0;
}
