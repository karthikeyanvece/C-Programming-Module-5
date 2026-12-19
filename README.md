# 19AI304 – Fundamentals of C Programming
## IAPR – Module 5: Recursion and Pointer Arithmetic

**Date of Experiments:** 17/11/26

---

## Experiment 21 – Call by Value and Call by Reference

**Ex. No.:** 21  
**Date:** 17/11/26

### Aim
To write a C program demonstrating call by value and call by reference by swapping two integers using separate functions.

### Algorithm
1. Start.
2. Include the standard input/output header file.
3. Define `swapByValue()` with two integer parameters. Swap the local copies using a temporary variable.
4. Define `swapByReference()` with two integer pointer parameters. Swap the values at the addresses using dereferencing.
5. In `main()`, initialize two integers, `a = 10` and `b = 20`.
6. Display the original values.
7. Call `swapByValue(a, b)` and display the original variables again.
8. Call `swapByReference(&a, &b)` and display the variables.
9. Stop.

### Program
```c
#include <stdio.h>

void swapByValue(int x, int y) {
    int temp = x;
    x = y;
    y = temp;
    printf("Inside swapByValue: a = %d, b = %d\\n", x, y);
}

void swapByReference(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main(void) {
    int a = 10, b = 20;

    printf("Original values: a = %d, b = %d\\n", a, b);
    swapByValue(a, b);
    printf("After call by value: a = %d, b = %d\\n", a, b);

    swapByReference(&a, &b);
    printf("After call by reference: a = %d, b = %d\\n", a, b);

    return 0;
}
```

### Sample Output
```text
Original values: a = 10, b = 20
Inside swapByValue: a = 20, b = 10
After call by value: a = 10, b = 20
After call by reference: a = 20, b = 10
```

### Result
Thus, the C program demonstrating call by value and call by reference using swapping was implemented and executed successfully.

---

## Experiment 22 – Fibonacci Series Using Recursion

**Ex. No.:** 22  
**Date:** 17/11/26

### Aim
To write a C program to generate the first `n` terms of the Fibonacci series using a recursive function.

### Algorithm
1. Start.
2. Include the standard input/output header file.
3. Define a recursive function `fibonacci(n)`.
4. If `n` is 0 or 1, return `n`; otherwise return `fibonacci(n - 1) + fibonacci(n - 2)`.
5. Read the number of terms from the user and validate that it is between 1 and 40.
6. Use a loop to call the recursive function for positions from 0 to `n - 1`.
7. Display each returned term.
8. Stop.

### Program
```c
#include <stdio.h>

long long fibonacci(int n) {
    if (n <= 1)
        return n;
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main(void) {
    int n;

    printf("Enter the number of terms (1-40): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 40) {
        printf("Please enter a number from 1 to 40.\\n");
        return 1;
    }

    printf("Fibonacci series: ");
    for (int i = 0; i < n; i++)
        printf("%lld ", fibonacci(i));

    printf("\\n");
    return 0;
}
```

### Sample Output
```text
Enter the number of terms (1-40): 8
Fibonacci series: 0 1 1 2 3 5 8 13
```

### Result
Thus, the C program to generate the Fibonacci series using recursion was implemented and executed successfully.

---

## Experiment 23 – Printing Even or Odd Sequence Using Recursion

**Ex. No.:** 23  
**Date:** 17/11/26

### Aim
To write a C program that uses recursion to print a sequence of even or odd numbers from a given lower limit to an upper limit, increasing by 2 each time.

### Algorithm
1. Start.
2. Include the standard input/output header file.
3. Define the recursive function `printSequence(current, upper)`.
4. If `current` is greater than `upper`, return and end the recursion.
5. Print the current value.
6. Recursively call the function with `current + 2` and the same upper limit.
7. In `main()`, read the lower and upper limits.
8. Check that the input is valid and the upper limit is not less than the lower limit.
9. Call `printSequence(lower, upper)`.
10. Stop.

### Program
```c
#include <stdio.h>

void printSequence(int current, int upper) {
    if (current > upper)
        return;

    printf("%d", current);
    if (current + 2 <= upper)
        printf(" ");

    printSequence(current + 2, upper);
}

int main(void) {
    int lower, upper;

    printf("Enter lower limit: ");
    if (scanf("%d", &lower) != 1)
        return 1;

    printf("Enter upper limit: ");
    if (scanf("%d", &upper) != 1 || upper < lower) {
        printf("Invalid range.\\n");
        return 1;
    }

    printf("Sequence: ");
    printSequence(lower, upper);
    printf("\\n");
    return 0;
}
```

### Sample Output
```text
Enter lower limit: 2
Enter upper limit: 12
Sequence: 2 4 6 8 10 12
```

**Note:** If the lower limit is odd, the function prints the odd-number sequence because each recursive call adds 2.

### Result
Thus, the C program to print an even or odd sequence using recursion was implemented and executed successfully.

---

## Experiment 24 – Dynamic Memory Allocation Using calloc()

**Ex. No.:** 24  
**Date:** 17/11/26

### Aim
To write a C program that dynamically allocates memory for integers using `calloc()`, reads the values, calculates their sum, and displays the result.

### Algorithm
1. Start.
2. Include the standard input/output and standard library header files.
3. Declare an integer count `n`, a sum initialized to zero, and an integer pointer.
4. Read the number of elements and verify that it is positive.
5. Allocate memory for `n` integers using `calloc()`.
6. Check whether memory allocation was successful. If it fails, display an error and stop.
7. Read each integer and add it to the sum.
8. If an input is invalid, release the allocated memory using `free()` before stopping.
9. Display the sum.
10. Release the allocated memory using `free()`.
11. Stop.

### Program
```c
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n, sum = 0;

    printf("Enter number of elements: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Enter a positive number of elements.\\n");
        return 1;
    }

    int *ptr = calloc((size_t)n, sizeof(int));
    if (ptr == NULL) {
        printf("Memory allocation failed.\\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("Enter element %d: ", i + 1);
        if (scanf("%d", &ptr[i]) != 1) {
            printf("Invalid input.\\n");
            free(ptr);
            return 1;
        }
        sum += ptr[i];
    }

    printf("Sum = %d\\n", sum);
    free(ptr);
    return 0;
}
```

### Sample Output
```text
Enter number of elements: 5
Enter element 1: 10
Enter element 2: 20
Enter element 3: 30
Enter element 4: 40
Enter element 5: 50
Sum = 150
```

### Result
Thus, the C program to allocate memory dynamically using `calloc()` and calculate the sum of the entered integers was implemented and executed successfully.

---

## Experiment 25 – Displaying Array Elements Using a User-Defined Function

**Ex. No.:** 25  
**Date:** 17/11/26

### Aim
To write a C program that reads five integers into an array and displays the elements using a user-defined function and pointer arithmetic.

### Algorithm
1. Start.
2. Include the standard input/output header file.
3. Declare the function `displayArray()` with an integer pointer and the array size as parameters.
4. In `main()`, declare an integer array of size 5.
5. Read five integers from the user and store them in the array.
6. Call `displayArray(arr, 5)`.
7. In the user-defined function, use a loop to access each element using `*(arr + i)` and display it.
8. Return to `main()` and stop.

### Program
```c
#include <stdio.h>

void displayArray(const int *arr, int size) {
    printf("Array elements: ");
    for (int i = 0; i < size; i++)
        printf("%d ", *(arr + i));
    printf("\\n");
}

int main(void) {
    int arr[5];

    printf("Enter 5 integers:\\n");
    for (int i = 0; i < 5; i++) {
        printf("Element %d: ", i + 1);
        if (scanf("%d", &arr[i]) != 1) {
            printf("Invalid input.\\n");
            return 1;
        }
    }

    displayArray(arr, 5);
    return 0;
}
```

### Sample Output
```text
Enter 5 integers:
Element 1: 5
Element 2: 10
Element 3: 15
Element 4: 20
Element 5: 25
Array elements: 5 10 15 20 25
```

### Result
Thus, the C program to read and display array elements using a user-defined function and pointer arithmetic was implemented and executed successfully.

---

## Compilation and Execution

Using GCC, compile each experiment separately:

```bash
gcc ex21_swap.c -o ex21
gcc ex22_fibonacci.c -o ex22
gcc ex23_even_odd_recursion.c -o ex23
gcc ex24_calloc_sum.c -o ex24
gcc ex25_display_array.c -o ex25
```

Run the generated executable for the experiment you want to test. On Windows, use the corresponding `.exe` filename.

**Module 5 experiments completed.**
