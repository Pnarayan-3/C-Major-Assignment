/*
Write a program to model a simple calculator. Each data line should consist of the next operation
to be performed from the list below and the right operand. Assume the left operand is the accumulator
value (initial value of 0). You need a function scan data with two output parameters that
returns the operator and right operand scanned from a data line. You need a function do next op
that performs the required operation. do next op has two input parameters (the operator and
operand) and one input/output parameter (the accumulator). The valid operators are:
+ add
− subtract
∗ multiply
/ divide
^ power (raise left operand to power of right operand)
q quit
Your calculator should display the accumulator value after each operation. A sample run follows.
+ 5.0
result so far is 5.0
^ 2
result so far is 25.0
/ 2.0
result so far is 12.5
q 0
final result is 12.5

*/


#include <stdio.h>
#include <math.h>  // For the power operation

// Function to scan the operator and operand from the input line
void scan_data(char *operator, double *operand) {
    scanf(" %c %lf", operator, operand);
}

// Function to perform the next operation
double do_next_op(char operator, double operand, double accumulator) {
    switch (operator) {
        case '+':
            accumulator += operand;
            break;
        case '-':
            accumulator -= operand;
            break;
        case '*':
            accumulator *= operand;
            break;
        case '/':
            if (operand != 0.0) {
                accumulator /= operand;
            } else {
                printf("Error: Division by zero\n");
            }
            break;
        case '^':
            accumulator = pow(accumulator, operand);
            break;
        case 'q':
            return accumulator;  // Return the final accumulator value
        default:
            printf("Invalid operator!\n");
            break;
    }
    return accumulator;  // Return the updated accumulator
}

int main() {
    double accumulator = 0.0;  // Initial value of the accumulator
    char operator;
    double operand;
    printf("Enter the operator and operand\n");
    // Start processing operations
    while (1) {
        scan_data(&operator, &operand);  // Read operator and operand

        // If 'q' is entered, exit the loop and finish the program
        if (operator == 'q') {
            break;
        }

        // Perform the operation and update the accumulator
        accumulator = do_next_op(operator, operand, accumulator);

        // Display the result so far
        printf("result so far is %.2f\n", accumulator);
    }

    // Final result
    printf("final result is %.2f\n", accumulator);

    return 0;
}
