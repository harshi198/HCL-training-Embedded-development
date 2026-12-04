
#include <stdio.h>

int main()
{
    int n, k, i, temp;

    printf("Enter array size: ");
    scanf("%d", &n);

    if(n <= 0)
    {
        printf("Invalid array size");
        return 0;
    }

    int arr[n];

    printf("Enter array elements:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter number of rotations: ");
    scanf("%d", &k);

    k = k % n;

    // Reverse entire array
    int start = 0, end = n - 1;

    while(start < end)
    {
        temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;

        start++;
        end--;
    }

    // Reverse first k elements
    start = 0;
    end = k - 1;

    while(start < end)
    {
        temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;

        start++;
        end--;
    }

    // Reverse remaining elements
    start = k;
    end = n - 1;

    while(start < end)
    {
        temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;

        start++;
        end--;
    }

    printf("Rotated array: ");

    for(i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}
