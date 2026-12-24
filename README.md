# Collatz Conjecture or 3n-1-Problem

# Build and run
```
gcc CollatzConjecture.c -o collatz
./collatz
```

# Header Files
```
#include <stdio.h>
```

`#include <stdio.h>`: This header file is necessary for input and output functions like printf and scanf1.

# Main Function
```
int main() {
    long long input;
    unsigned long long a, n;
    int c = 0;
```
`int main()`: This is the main function where the program execution begins.

`input` holds what was typed; `a` (current number) and `n` (next number) are `unsigned long long`, because the sequence can grow far past the input (113383 passes 2,147,483,647, the largest `int`); `c` counts the attempts.

# Input
    printf("Enter an Integer Number: ");
    if (scanf("%lld", &input) != 1 || input < 1) {
        printf("Please enter a whole number of 1 or more.\n");
        return 1;
    }
    a = (unsigned long long)input;

`printf("Enter an Integer Number: ");`: Prompts the user to enter an integer.

`scanf("%lld", &input)`: Reads the number. If it is not a number, or is less than 1, the program says so and stops. Before each `3n + 1` step it also stops if the result would not fit, instead of printing wrong numbers.

# Loop and Conditions
  
```
  while(a > 1) {
        if(a % 2 == 0) {
            n = a / 2;
            printf("%llu\n", n);
        }
        else {
            n = (a * 3) + 1;
            printf("%llu\n", n);
        }
        a = n;
        c++;
    }
```
`while(a > 1)`: Continues looping as long as a is greater than 1.

`if(a % 2 == 0)`: Checks if a is even. If true, divides a by 2 and assigns the result to n.

`else`: If a is odd, multiplies a by 3, adds 1, and assigns the result to n.

`printf("%llu\n", n);`: Prints the value of n.

`a = n;`: Updates a with the value of n.

`c++;`: Increments the counter c by 1.

# Output
    printf("It took %d attempts!\n", c);
    return 0;                                                                                                                                                                                                                                                                  
         }

`printf("It took %d attempts!\n", c);`: Prints the total number of attempts it took to reduce a to 1.

`return 0;`: Ends the main function and returns 0 to the operating system, indicating successful execution.
This program essentially implements the Collatz conjecture, which is a sequence defined as follows: start with any positive integer ( n ). Then each term is obtained from the previous term as follows: if the previous term is even, the next term is one half of the previous term. If the previous term is odd, the next term is 3 times the previous term plus 1. The conjecture is that no matter what value of ( n ), the sequence will always reach 1.
