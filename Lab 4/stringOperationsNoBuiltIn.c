#include <stdio.h>

int compareStrings(char str1[], char str2[]) {
    int i = 0;
    while (str1[i] != '\0' && str2[i] != '\0') {
        if (str1[i] != str2[i]) {
            return 1;
        }
        i++;
    }
    if (str1[i] == str2[i]) {
        return 0;
    }
    return 1;
}

void findLongerString(char str1[], char str2[]) {
    int i = 0, j = 0;
    while (str1[i] != '\0') {
        i++;
    }
    while (str2[j] != '\0') {
        j++;
    }
    if (i >= j) {
        printf("Longer string: %s\n", str1);
    } else {
        printf("Longer string: %s\n", str2);
    }
}

void concatenateStrings(char str1[], char str2[], char result[]) {
    int i = 0, j = 0;
    while (str1[i] != '\0') {
        result[i] = str1[i];
        i++;
    }
    while (str2[j] != '\0') {
        result[i] = str2[j];
        i++;
        j++;
    }
    result[i] = '\0';
}

int findSubstring(char mainStr[], char subStr[]) {
    int i, j;
    if (subStr[0] == '\0') {
        return 0;
    }
    for (i = 0; mainStr[i] != '\0'; i++) {
        j = 0;
        while (subStr[j] != '\0' && mainStr[i + j] == subStr[j]) {
            j++;
        }
        if (subStr[j] == '\0') {
            return i;
        }
    }
    return -1;
}

int main(void) {
    char str1[100], str2[100], result[200];
    int compare, substringIndex;

    printf("Enter first string: ");
    scanf("%99s", str1);
    printf("Enter second string (substring): ");
    scanf("%99s", str2);

    compare = compareStrings(str1, str2);
    if (compare == 0) {
        printf("Strings are equal\n");
    } else {
        printf("Strings are not equal\n");
    }

    findLongerString(str1, str2);

    concatenateStrings(str1, str2, result);
    printf("Concatenated string: %s\n", result);

    substringIndex = findSubstring(str1, str2);
    if (substringIndex != -1) {
        printf("Substring found at index: %d\n", substringIndex);
    } else {
        printf("Substring not found in the first string\n");
    }

    return 0;
}
