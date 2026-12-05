// write a c program to binary search :-
#include <stdio.h>

int main()
{
    int n, a[100], i, key;
    int low = 0, high, mid, found = 0;

    printf("Enter the size of the array: ");
    scanf("%d", &n);

    printf("Enter the sorted elements of the array: ");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter the element to search: ");
    scanf("%d", &key);

    high = n - 1;

    while(low <= high)
    {
        mid = (low + high) / 2;

        if(a[mid] == key)
        {
            printf("Element has been found at position %d\n", mid + 1);
            found = 1;
            break;
        }
        else if(a[mid] < key)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    if(found == 0)
    {
        printf("Element is not found\n");
    }

    return 0;
}

