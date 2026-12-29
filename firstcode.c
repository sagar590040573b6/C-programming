#include <stdio.h>

void checkNumber(int n);                              // checking the number as even odd prime
void digit(int n);                                    // count and sum of digit
int reverse_binary(int n);                            // reverse the number and convert to binary

int main() {

    int n;
    printf("enter a number :");
    scanf("%d", &n);

    printf("available functions on the number \n");
    printf("----------------------------------------\n");
    printf("1. check number as even odd prime \n2. count digit and sum of digit \n3. convert binary and reverse digit \n4. exit the loop \n\n");

    int choice;

    do {

        printf("enter choice : ");
        scanf("%d", &choice);

        switch(choice) {

            case 1:
                checkNumber(n);
                break;

            case 2:
                digit(n);
                break;

            case 3:
                reverse_binary(n);
                break;

            case 4:
                printf("thank you for using the program");
                break;
        }

    } while(choice != 4);

    return 0;
}


void checkNumber(int n) {

    int even = 1;
    int prime = 1;

    if(n % 2 == 0) {
        even = 1;
    }
    else {
        even = 0;
    }

    if(n <= 1) {
        prime = 0;
    }
    else {
        for(int i = 2; i < n; i++) {

            if(n % i == 0) {
                prime = 0;
                break;
            }
            else {
                prime = 1;
            }
        }
    }

    printf("\n---------------\ntype of number - ");

    if(even == 1 && prime == 1) {
        printf("even as well as prime number\n");
    }
    else if(prime == 1 && even == 0) {
        printf("prime number and odd number\n");
    }
    else if(prime == 0 && even == 1) {
        printf("even but not prime number\n");
    }
    else {
        printf("odd but not prime\n");
    }
}


void digit(int n) {

    int rem;
    int count = 0;
    int sum = 0;

    while(n != 0) {

        rem = n % 10;
        count++;
        sum = sum + rem;
        n = n / 10;
    }

    printf("\n----------------\n");
    printf("digit count = %d \nsum of digit = %d\n", count, sum);
}


int reverse_binary(int n) {

    int rev = 0;
    int rem;
    int temp;

    temp = n;

    while(temp != 0) {

        rem = temp % 10;
        rev = rev * 10 + rem;
        temp = temp / 10;
    }

    printf("\n----------------\n");
    printf("reverse of the number = %d\n", rev);

    int place = 1;
    int binary = 0;

    while(n != 0) {

        rem = n % 2;
        binary = binary + rem * place;
        place = place * 10;
        n = n / 2;
    }

    printf("binary form of number is %d\n", binary);

    return 0;
}