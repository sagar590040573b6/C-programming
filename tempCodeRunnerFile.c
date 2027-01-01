#include<Stdio.h>
int main() {
    char str[100];
    printf("enter a string :");
    fgets(str, sizeof(str), stdin);

    char str2[100];

    int i = 0;

    while(str[i]  !='\0') {
        str2[i] = str[i];
        if(str[i] == '\0')
        break;

        i++;
    }

// str2[i] = '\0';

printf("str  = %s", str);
printf("\n");
    printf("str2 = %s", str2);
}