
#include <stdio.h>

// 1. Factorial
long long factorial(int n) {
    if (n == 0 || n == 1)
        return 1;

    return n * factorial(n - 1);
}

// 2. Fibonacci series
int fibonacci(int n) {
    if (n == 0)
        return 0;

    if (n == 1)
        return 1;

    return fibonacci(n - 1) + fibonacci(n - 2);
}

// 3. Tower of Hanoi
void hanoi(int n, char source, char auxiliary, char destination) {
    if (n == 1) {
        printf("Move disc 1 from %c to %c\n",
               source, destination);
        return;
    }

    hanoi(n - 1, source, destination, auxiliary);

    printf("Move disc %d from %c to %c\n",
           n, source, destination);

    hanoi(n - 1, auxiliary, source, destination);
}

// 4. GCD (Greatest Common Divisor)
int gcd(int a, int b) {
    if (b == 0)
        return a;

    return gcd(b, a % b);
}

// 5. Binary Search (recursive)
int binarySearch(int a[], int low, int high, int key) {
    if (low > high)
        return -1;

    int mid = low + (high - low) / 2;

    if (a[mid] == key)
        return mid;

    if (key < a[mid])
        return binarySearch(a, low, mid - 1, key);

    return binarySearch(a, mid + 1, high, key);
}

// 6. Ackermann function
long long ackermann(int m, int n) {
    if (m == 0)
        return n + 1;

    if (n == 0)
        return ackermann(m - 1, 1);

    return ackermann(m - 1, ackermann(m, n - 1));
}

// 7. Sum of divisors
int sumDivisors(int n, int d) {
    if (d > n)
        return 0;

    if (n % d == 0)
        return d + sumDivisors(n, d + 1);

    return sumDivisors(n, d + 1);
}

int main() {
    int choice, n, a, b, i, key, result;
    int arr[100];

    do {
        printf("\n--- RECURSION MENU ---\n");
        printf("1. Factorial\n");
        printf("2. Fibonacci Series\n");
        printf("3. Tower of Hanoi\n");
        printf("4. GCD of two numbers\n");
        printf("5. Binary Search\n");
        printf("6. Ackermann Function\n");
        printf("7. Sum of Divisors\n");
        printf("0. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter a non-negative number: ");
                scanf("%d", &n);

                if (n < 0 || n > 20)
                    printf("Enter a number from 0 to 20\n");
                else
                    printf("Factorial = %lld\n", factorial(n));
                break;

            case 2:
                printf("Enter number of terms: ");
                scanf("%d", &n);

                if (n < 1 || n > 40) {
                    printf("Enter terms from 1 to 40\n");
                    break;
                }

                printf("Fibonacci series: ");
                for (i = 0; i < n; i++)
                    printf("%d ", fibonacci(i));

                printf("\n");
                break;

            case 3:
                printf("Enter number of discs (1 to 15): ");
                scanf("%d", &n);

                if (n < 1 || n > 15) {
                    printf("Enter discs from 1 to 15\n");
                    break;
                }

                hanoi(n, 'A', 'B', 'C');
                break;

            case 4:
                printf("Enter two non-negative integers: ");
                scanf("%d %d", &a, &b);

                if (a < 0 || b < 0)
                    printf("Enter non-negative integers\n");
                else if (a == 0 && b == 0)
                    printf("GCD of 0 and 0 is undefined\n");
                else
                    printf("GCD = %d\n", gcd(a, b));
                break;

            case 5:
                printf("Enter array size (1 to 100): ");
                scanf("%d", &n);

                if (n < 1 || n > 100) {
                    printf("Invalid size\n");
                    break;
                }

                printf("Enter sorted array elements: ");
                for (i = 0; i < n; i++)
                    scanf("%d", &arr[i]);

                printf("Enter element to search: ");
                scanf("%d", &key);

                result = binarySearch(arr, 0, n - 1, key);

                if (result == -1)
                    printf("Element not found\n");
                else
                    printf("Element found at index %d\n", result);
                break;

            case 6:
                printf("Enter m and n (small non-negative values): ");
                scanf("%d %d", &a, &b);

                if (a < 0 || b < 0 || a > 3 || b > 10) {
                    printf("Use m from 0 to 3 and n from 0 to 10\n");
                    break;
                }

                printf("Ackermann value = %lld\n", ackermann(a, b));
                break;

            case 7:
                printf("Enter a positive number: ");
                scanf("%d", &n);

                if (n <= 0)
                    printf("Enter a positive number\n");
                else
                    printf("Sum of divisors = %d\n",
                           sumDivisors(n, 1));
                break;

            case 0:
                printf("Program ended\n");
                break;

            default:
                printf("Invalid choice\n");
        }

    } while (choice != 0);

    return 0;
}
