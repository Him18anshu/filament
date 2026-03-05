// #include <stdio.h>

// int main() {
//     char str[100];
//     int length = 0, i, isPalindrome = 1;

//     printf("Enter a string: ");
//     scanf("%s", str);

    
//     while (str[length] != '\0') {
//         length++;
//     }
//     for (i = 0; i < length / 2; i++) {
//         if (str[i] != str[length - 1 - i]) {
//             isPalindrome = 0; 
//             break;
//         }
//     }
//     if (isPalindrome) {
//         printf("\"%s\" is a palindrome.\n", str);
//     } else {
//         printf("\"%s\" is not a palindrome.\n", str);
//     }

//     return 0;
// }



#include <stdio.h>

int main() {
    char str[100];
    int freq[256] = {0}; // Initialize all counts to 0
    int length = 0, i, isPalindrome = 1;

    printf("Enter a string: ");
    scanf("%s", str);
    while (str[length] != '\0') {
        freq[(unsigned char)str[length]]++; 
        length++;
    }

    for (i = 0; i < length / 2; i++) {
        if (str[i] != str[length - 1 - i]) {
            isPalindrome = 0;
            break;
        }
    }
    if (isPalindrome) {
        printf("\n\"%s\" is a palindrome.\n", str);
    } else {
        printf("\n\"%s\" is not a palindrome.\n", str);
    }
    printf("\nCharacter Frequencies:\n");
    for (i = 0; i < 256; i++) {
        if (freq[i] > 0) {
            printf("'%c' : %d\n", i, freq[i]);
        }
    }

    return 0;
}