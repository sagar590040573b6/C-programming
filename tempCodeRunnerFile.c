#include<stdio.h>

int main() {

    char str1[100];
    char str2[100];
    printf("enter a string :");
    fgets(str1, sizeof(str1), stdin);

    int i = 0;
    while(str1[i] != '\0') {
        str2[i] = str1[i];
        if(str1[i] == '\0') {
            break;
        }
        i++;
        str2[i] = '\0';
    }
    printf("str2 = %s", str2);
printf("str2 = %s", str1);
    return 0;
}