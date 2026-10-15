
#include <stdio.h>

// 1. Find length
int length(char str[]) {
    int i = 0;
    while (str[i] != '\0')
        i++;
    return i;
}

// 2. Copy string
void copy(char str1[], char str2[]) {
    int i = 0;
    while (str1[i] != '\0') {
        str2[i] = str1[i];
        i++;
    }
    str2[i] = '\0';
}

// 3. Concatenate into first string
void concatenate(char str1[], char str2[]) {
    int i = length(str1);
    int j = 0;

    while (str2[j] != '\0') {
        str1[i] = str2[j];
        i++;
        j++;
    }
    str1[i] = '\0';
}

// 4. Compare strings
int compare(char str1[], char str2[]) {
    int i = 0;

    while (str1[i] == str2[i] && str1[i] != '\0')
        i++;

    if (str1[i] == str2[i])
        return 0;
    else if (str1[i] < str2[i])
        return -1;
    else
        return 1;
}

// 5. Reverse string
void reverse(char str[], char rev[]) {
    int i, len = length(str);

    for (i = 0; i < len; i++)
        rev[i] = str[len - 1 - i];

    rev[len] = '\0';
}

// 6. Check palindrome
int palindrome(char str[]) {
    int i, len = length(str);

    for (i = 0; i < len / 2; i++) {
        if (str[i] != str[len - 1 - i])
            return 0;
    }
    return 1;
}

// 7. Find substring
int substring(char str[], char sub[]) {
    int i, j;

    if (sub[0] == '\0')
        return 0;

    for (i = 0; str[i] != '\0'; i++) {
        j = 0;

        while (sub[j] != '\0' &&
               str[i + j] == sub[j])
            j++;

        if (sub[j] == '\0')
            return i;
    }
    return -1;
}

// Remove newline added by fgets
void removeNewline(char str[]) {
    int i = 0;

    while (str[i] != '\0') {
        if (str[i] == '\n') {
            str[i] = '\0';
            return;
        }
        i++;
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

