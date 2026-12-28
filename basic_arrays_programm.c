#include <stdio.h>

int main()
{
    int a[100], n, i, choice;
    int pos, element, found;
    int min, max, sum;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    do
    {
        printf("\n\n1. Display Array");
        printf("\n2. Insert Element");
        printf("\n3. Delete Element");
        printf("\n4. Search Element");
        printf("\n5. Exit");
        printf("\n6. Minimum, Maximum and Sum");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Array elements:\n");

                for(i = 0; i < n; i++)
                {
                    printf("%d\t", a[i]);
                }
                break;

            case 2:
                printf("Enter position: ");
                scanf("%d", &pos);

                printf("Enter element: ");
                scanf("%d", &element);

                if(pos >= 1 && pos <= n + 1 && n < 100)
                {
                    for(i = n; i >= pos; i--)
                    {
                        a[i] = a[i - 1];
                    }

                    a[pos - 1] = element;
                    n++;

                    printf("Element inserted.");
                }
                else
                {
                    printf("Invalid position or array is full.");
                }
                break;

            case 3:
                printf("Enter position to delete: ");
                scanf("%d", &pos);

                if(pos >= 1 && pos <= n)
                {
                    for(i = pos - 1; i < n - 1; i++)
                    {
                        a[i] = a[i + 1];
                    }

                    n--;

                    printf("Element deleted.");
                }
                else
                {
                    printf("Invalid position.");
                }
                break;

            case 4:
                printf("Enter element to search: ");
                scanf("%d", &element);

                found = 0;

                for(i = 0; i < n; i++)
                {
                    if(a[i] == element)
                    {
                        printf("Element found at position %d", i + 1);
                        found = 1;
                        break;
                    }
                }

                if(found == 0)
                {
                    printf("Element not found.");
                }
                break;

            case 5:
                printf("Program exited.");
                break;

            case 6:
                if(n == 0)
                {
                    printf("Array is empty.");
                    break;
                }

                min = a[0];
                max = a[0];
                sum = 0;

                for(i = 0; i < n; i++)
                {
                    if(a[i] < min)
                    {
                        min = a[i];
                    }

                    if(a[i] > max)
                    {
                        max = a[i];
                    }

                    sum = sum + a[i];
                }

                printf("Minimum element: %d", min);
                printf("\nMaximum element: %d", max);
                printf("\nSum of array elements: %d", sum);
                break;

            default:
                printf("Invalid choice.");
        }

    } while(choice != 5);

    return 0;
}