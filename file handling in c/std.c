#include<stdio.h>
int main() {
 // write and read by fprintf and fgets
    FILE *fp;
  // writing content in the std file
    fp = fopen("std.txt", "w");

    if(fp == NULL) {
        printf("file can not opened\n");
        return 0;
    }
    fprintf(fp, "NAME : sagar pratap singh\n");
    fprintf(fp, "AGE : 18\n");
    fprintf(fp, " UPES DEHRADUN\n");

    printf("DATA TRANSFER SUCCESSFULLY \n");
    fclose(fp);

    printf("\n");

    // now read the content of std file using fgets

    fp = fopen("std.txt", "r");

    if(fp == NULL) {
        printf("file can not opened\n");
        return 1;
    }
char str[200];
 while(fgets(str, sizeof(str), fp) != '\0') {
printf("%s", str);
 }

    fclose(fp);
    return 0;

}