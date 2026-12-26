/*
Q4. Append Student Records to a File and Display Them
*/

#include <stdio.h>

int main()
{
    FILE *fp;
    int n, i;
    int roll;
    char name[50];
    float marks;

    // Open file in append mode
    fp = fopen("students.txt", "a");

    if (fp == NULL)
    {
        printf("File could not be opened!\n");
        return 1;
    }

    printf("Enter number of students: ");
    scanf("%d", &n);

    // Enter and append student records
    for (i = 1; i <= n; i++)
    {
        printf("\nEnter details of student %d\n", i);

        printf("Enter roll number: ");
        scanf("%d", &roll);

        printf("Enter name: ");
        scanf("%49s", name);

        printf("Enter marks: ");
        scanf("%f", &marks);

        fprintf(fp, "%d %s %.2f\n", roll, name, marks);
    }

    fclose(fp);

    printf("\nStudent records appended successfully!\n");

    // Open file in read mode
    fp = fopen("students.txt", "r");

    if (fp == NULL)
    {
        printf("File could not be opened for reading!\n");
        return 1;
    }

    printf("\n--- All Student Records ---\n");

    // Read and display all records
    while (fscanf(fp, "%d %49s %f", &roll, name, &marks) == 3)
    {
        printf("\nRoll Number: %d", roll);
        printf("\nName: %s", name);
        printf("\nMarks: %.2f\n", marks);
    }

    fclose(fp);

    return 0;
}