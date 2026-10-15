
#include <stdio.h>

// 1. Traversal
void traversal(int a[], int n) {
    int i;
    printf("Array elements: ");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}

// 2. Linear Search
void linearSearch(int a[], int n) {
    int key, i, found = 0;

    printf("Enter element to search: ");
    scanf("%d", &key);

    for (i = 0; i < n; i++) {
        if (a[i] == key) {
            printf("Element found at position %d\n", i + 1);
            found = 1;
            break;
        }
    }

    if (found == 0)
        printf("Element not found\n");
}

// Bubble Sort helper
void bubbleSort(int a[], int n) {
    int i, j, temp;

    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}

// 3. Binary Search
void binarySearch(int a[], int n) {
    int b[100], i, key, low, high, mid;

    for (i = 0; i < n; i++)
        b[i] = a[i];

    bubbleSort(b, n);

    printf("Sorted array: ");
    traversal(b, n);

    printf("Enter element to search: ");
    scanf("%d", &key);

    low = 0;
    high = n - 1;

    while (low <= high) {
        mid = low + (high - low) / 2;

        if (b[mid] == key) {
            printf("Element found at sorted position %d\n", mid + 1);
            return;
        } else if (b[mid] < key) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    printf("Element not found\n");
}

// 4. Insertion
void insertion(int a[], int *n) {
    int pos, value, i;

    if (*n >= 100) {
        printf("Array is full\n");
        return;
    }

    printf("Enter position (1 to %d): ", *n + 1);
    scanf("%d", &pos);

    if (pos < 1 || pos > *n + 1) {
        printf("Invalid position\n");
        return;
    }

    printf("Enter value: ");
    scanf("%d", &value);

    for (i = *n; i >= pos; i--)
        a[i] = a[i - 1];

    a[pos - 1] = value;
    (*n)++;

    traversal(a, *n);
}

// 5. Deletion
void deletion(int a[], int *n) {
    int pos, i;

    if (*n == 0) {
        printf("Array is empty\n");
        return;
    }

    printf("Enter position to delete (1 to %d): ", *n);
    scanf("%d", &pos);

    if (pos < 1 || pos > *n) {
        printf("Invalid position\n");
        return;
    }

    for (i = pos - 1; i < *n - 1; i++)
        a[i] = a[i + 1];

    (*n)--;

    traversal(a, *n);
}

// 6. Merging
void merging(int a[], int n) {
    int b[100], c[200], m, i;

    printf("Enter size of second array (0 to %d): ", 100 - n);
    scanf("%d", &m);

    if (m < 0 || m > 100 - n) {
        printf("Invalid size\n");
        return;
    }

    printf("Enter second array elements: ");
    for (i = 0; i < m; i++)
        scanf("%d", &b[i]);

    for (i = 0; i < n; i++)
        c[i] = a[i];

    for (i = 0; i < m; i++)
        c[n + i] = b[i];

    printf("Merged array: ");
    traversal(c, n + m);
}

// 7. Splitting
void splitting(int a[], int n) {
    int i, mid = n / 2;

    printf("First part: ");
    for (i = 0; i < mid; i++)
        printf("%d ", a[i]);

    printf("\nSecond part: ");
    for (i = mid; i < n; i++)
        printf("%d ", a[i]);

    printf("\n");
}

// 8. Sorting (Selection Sort)
void sorting(int a[], int n) {
    int i, j, min, temp;

    for (i = 0; i < n - 1; i++) {
        min = i;

        for (j = i + 1; j < n; j++) {
            if (a[j] < a[min])
                min = j;
        }

        temp = a[i];
        a[i] = a[min];
        a[min] = temp;
    }

    traversal(a, n);
}

// 9. Bubble Sort operation
void bubbleSortOperation(int a[], int n) {
    bubbleSort(a, n);
    traversal(a, n);
}

// Main function
int main() {
    int a[100], n, i, choice;

    printf("Enter array size (1 to 100): ");
    scanf("%d", &n);

    if (n < 1 || n > 100) {
        printf("Invalid array size\n");
        return 0;
    }

    printf("Enter array elements: ");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    do {
        printf("\n--- ARRAY OPERATIONS ---\n");
        printf("1. Traversal\n");
        printf("2. Linear Search\n");
        printf("3. Binary Search\n");
        printf("4. Insertion\n");
        printf("5. Deletion\n");
        printf("6. Merging\n");
        printf("7. Splitting\n");
        printf("8. Sorting (Selection Sort)\n");
        printf("9. Bubble Sort\n");
        printf("0. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                traversal(a, n);
                break;
            case 2:
                linearSearch(a, n);
                break;
            case 3:
                binarySearch(a, n);
                break;
            case 4:
                insertion(a, &n);
                break;
            case 5:
                deletion(a, &n);
                break;
            case 6:
                merging(a, n);
                break;
            case 7:
                splitting(a, n);
                break;
            case 8:
                sorting(a, n);
                break;
            case 9:
                bubbleSortOperation(a, n);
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
