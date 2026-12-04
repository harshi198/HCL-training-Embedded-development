
#include <stdio.h>

int main()
{
    int n, i, temp;

    printf("Enter array size: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter array elements (0, 1, 2):\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    int low = 0;
    int mid = 0;
    int high = n - 1;

    while(mid <= high)
    {
        if(arr[mid] == 0)
        {
            temp = arr[low];
            arr[low] = arr[mid];
            arr[mid] = temp;

            low++;
            mid++;
        }

        else if(arr[mid] == 1)
        {
            mid++;
        }

        else if(arr[mid] == 2)
        {
            temp = arr[mid];
            arr[mid] = arr[high];
            arr[high] = temp;

            high--;
        }

        else
        {
            printf("Invalid element! Only 0, 1 and 2 allowed.");
            return 0;
        }
    }

    printf("Sorted array: ");

    for(i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}
