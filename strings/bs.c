#include <stdio.h>
//program to check whether a string is palindrome or not
//dated= 2/12/23
//by Saneha Siddique

int main() {
    char str[100];
    printf("Enter a string:\n");
    fgets(str, 100, stdin);

    // Removing the newline character if present
    // for (int i = 0; str[i] != '\0'; i++) {
    //     if (str[i] == '\n') {
    //         str[i] = '\0';
    //         break;
    //     }
    // }

    int count = 0;
    for (int i = 0; str[i] != '\0'; i++) {
        count++;
    }
    int flag = 1;
    for (int i = 0, j = count - 1; i < j; i++, j--) {
        if (str[i] != str[j]) {
            flag = 0;
            break;
        }
    }
    if (flag == 1) {
        printf("Palindrome\n");
    } else {
        printf("Not palindrome\n");
    }
    return 0;
}
