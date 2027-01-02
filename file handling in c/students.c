#include<stdio.h>
int main() { 
     // use of fputs and fgetc to read and write the file

     FILE *fp;

     // write data to students file 
     fp = fopen("students.txt", "w");

     if(fp == NULL) {
        printf("file can not opened\n");
        return 0;
    }

    fputs("i am sagar pratap singh learning c programming\n", fp);
    fputs("next i will move to learn cpp\n", fp);
    fputs("bcuz cpp is usefull for dsa\n ", fp);
    fputs("I want to learn DSA.\n", fp);

    printf("data transfer successfully\n");
    
 fclose(fp);

 
 printf("\n");
 // now read the content of file using fgetc

 fp = fopen("students.txt", "r");

  if(fp == NULL) {
        printf("file can not opened\n");
        return 0;
    }

    char str[200];
    while(fgets(str, sizeof(str), fp) != '\0') {
      printf("%s", str);
    }

    fclose(fp);


    return 0;
}