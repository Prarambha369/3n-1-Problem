#include <stdio.h>
#include <limits.h>

int main()
{
    long long input;
    unsigned long long a, n;
    int c = 0;

    printf("Enter an Integer Number: ");
    if (scanf("%lld", &input) != 1 || input < 1) {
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
