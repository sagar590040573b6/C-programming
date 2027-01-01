#include<stdio.h>
int main() {

    char str1[100];
    char str2[100];
    printf("enter first stirng :");
    fgets(str1, sizeof(str1), stdin);

    printf("enter second string :");
    fgets(str2, sizeof(str2), stdin);

    int i = 0; int j = 0;
    char str3[200];

    while(str1[i] != '\0' && str1[i] != '\n') {
        str3[i] = str1[i];
        i++;
        
    }
    
 str3[i] = ' ';
i++;

while(str2[j] != '\0' && str2[j] != '\n') {
    str3[i]= str2[j];
    j++;
    i++;
}

str3[i] = '\0';

printf("str3 = %s", str3);

    return 0;
} 