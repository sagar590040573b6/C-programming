
#include<stdio.h>
#include<stdio.h>       

// Function declarations
void display(int n, int arr[n]);
void search(int n, int arr[n]);
void max_min(int n, int arr[n]);
int insert(int n, int arr[n]);
int delete(int n, int arr[n]);

int main() {

    // Taking size of the array from user
    int n;
    printf("enter number of elements in array: ");
    scanf("%d", &n);

    // Creating array and taking its elements
    int arr[n];
    printf("enter elements in array: ");

    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int choice;

    // Menu-driven loop continues until user selects exit
    do {
        
        printf("--------------------------\n");
        printf("1. view array elements\n ");
        printf("2. search an element\n");
        printf("3. find largest and smallest element in the array\n");
        printf("4. insert an element int the array\n");
        printf("5. delete an element\n");
        printf("6. exit\n--------------\n");

        printf("enter choice :\n");
        scanf("%d", &choice);

        // Calling function according to user's choice
        switch(choice) {

            case 1 : 
                display(n, arr);
                break;

            case 2 : 
                search(n, arr);
                break;

            case 3 : 
                max_min(n, arr);
                break;

            case 4 : 
                n = insert(n, arr);
                break;

            case 5 : 
                n = delete(n, arr);
                break;

            case 6 : 
                printf("thank you >>>>");
                break;
        } 

    } while(choice != 6);

    return 0;
}


// Function definition for displaying array elements
void display(int n, int arr[n]) 
{
    printf("array elements are \n");

    for(int i = 0; i < n; i++) {
        printf("array[%d] = %d\n", i , arr[i]);
    }
}


// Function definition for searching an element
void search(int n, int arr[n]) {

    int search;

    printf("enter element you want to search");
    scanf("%d", &search);

    // Count stores how many times the element occurs
    int count = 0;

    for(int i = 0; i < n; i++) {

        if(search == arr[i]) {
            printf("found at %d position\n", i+1);
            count++;
        }
    }

    printf("found %d times \n", count);
}


// Function definition for finding maximum and minimum element
void max_min(int n, int arr[]) {

    // Initially first element is considered as max and min
    int max = arr[0];
    int min = arr[0];

    for(int i = 0; i < n; i++) {

        if(max < arr[i]) {
            max = arr[i];
        }

        if(min > arr[i]) {
            min = arr[i];
        }
    }

    printf("max = %d\n min = %d\n", max, min);
}


// Function definition for inserting an element
int insert(int n , int arr[n]) {

    // Displaying array before insertion
    display(n, arr);

    int pos;
    int value;

    printf("enter value or element you want to enter \n");
    scanf("%d", &value);

    printf("enter position where you want to delete element \n");
    scanf("%d", &pos); 
    
    // Shifting elements towards right to create space
    for(int i = n ; i >= pos - 1; i--) {
        arr[i] = arr[i - 1];
    }

    // Inserting new value at the required position
    arr[pos - 1] = value;

    // Increasing array size after insertion
    n++;

    return n;
}


// Function definition for deleting an element
int delete(int n, int arr[n]) {
display(n, arr); 

    int pos;

    printf("enter position where you want to delete element \n");
    scanf("%d", &pos);

    // Shifting elements towards left after deletion
    for(int i = pos - 1; i < n - 1; i++) {
        arr[i] = arr[i + 1];
    }

    // Decreasing array size after deletion
    n--;

    return n;
}
