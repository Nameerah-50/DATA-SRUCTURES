
#include <stdio.h>

// 1. Find length
int length(char *str) {
    int len = 0;

    while (*str != '\0') {
        len++;
        str++;
    }
    return len;
}

// 2. Copy string
void copy(char *str1, char *str2) {
    while (*str1 != '\0') {
        *str2 = *str1;
        str1++;
        str2++;
    }
    *str2 = '\0';
}

// 3. Concatenate into first string
void concatenate(char *str1, char *str2) {
    while (*str1 != '\0')
        str1++;

    while (*str2 != '\0') {
        *str1 = *str2;
        str1++;
        str2++;
    }
    *str1 = '\0';
}

// 4. Compare strings
int compare(char *str1, char *str2) {
    while (*str1 == *str2 && *str1 != '\0') {
        str1++;
        str2++;
    }

    if (*str1 == *str2)
        return 0;
    else if (*str1 < *str2)
        return -1;
    else
        return 1;
}

// 5. Reverse string
void reverse(char *str, char *rev) {
    char *end = str + length(str);

    while (end != str) {
        end--;
        *rev = *end;
        rev++;
    }
    *rev = '\0';
}

// 6. Check palindrome
int palindrome(char *str) {
    char *left = str;
    char *right = str + length(str);

    if (left == right)
        return 1;

    right--;

    while (left < right) {
        if (*left != *right)
            return 0;

        left++;
        right--;
    }
    return 1;
}

// 7. Find substring
int substring(char *str, char *sub) {
    char *start, *p, *q;

    if (*sub == '\0')
        return 0;

    start = str;

    while (*start != '\0') {
        p = start;
        q = sub;

        while (*q != '\0' && *p == *q) {
            p++;
            q++;
        }

        if (*q == '\0')
            return (int)(start - str);

        start++;
    }
    return -1;
}

// Remove newline added by fgets
void removeNewline(char *str) {
    while (*str != '\0') {
        if (*str == '\n') {
            *str = '\0';
            return;
        }
        str++;
    }
}

int main() {
    char str1[200], str2[100], sub[100];
    char copied[200], rev[200], joined[200];
    int result;

    printf("Enter first string: ");
    fgets(str1, sizeof(str1), stdin);
    removeNewline(str1);

    printf("Enter second string: ");
    fgets(str2, sizeof(str2), stdin);
    removeNewline(str2);

    printf("Enter substring: ");
    fgets(sub, sizeof(sub), stdin);
    removeNewline(sub);

    printf("\nLength = %d\n", length(str1));

    copy(str1, copied);
    printf("Copied string = %s\n", copied);

    copy(str1, joined);
    concatenate(joined, str2);
    printf("Concatenated string = %s\n", joined);

    result = compare(str1, str2);
    if (result == 0)
        printf("Strings are equal\n");
    else
        printf("Strings are not equal\n");

    reverse(str1, rev);
    printf("Reversed string = %s\n", rev);

    if (palindrome(str1))
        printf("String is a palindrome\n");
    else
        printf("String is not a palindrome\n");

    result = substring(str1, sub);
    if (result != -1)
        printf("Substring found at index %d\n", result);
    else
        printf("Substring not found\n");

    return 0;
}
