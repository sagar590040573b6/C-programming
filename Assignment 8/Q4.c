#include<stdio.h>
int main() {

    char str1[50];
    printf("enter a string :");
    fgets(str1, sizeof(str1), stdin);

    // move to the end of the string 
    int i = 0 , j = 0;
    int palindrome = 1;
    while(str1[i] != '\0') {
        if(str1[i] == '\n')  {
            str1[i] = '\0';
            break;
        }
        i++;
    }

    i--; // move the iteration to the first string element from the end ;

    while(j < i) {
        palindrome = 1;
        if(str1[i] != str1[j]) {
            palindrome = 0;
break;
        }
        j++;
        i--;
    }

    
    if (palindrome == 1)
        printf("The string is a palindrome.\n");
    else
        printf("The string is not a palindrome.\n");

    return 0;
}