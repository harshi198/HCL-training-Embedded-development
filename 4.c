
#include <stdio.h>

int main()
{
    int n, i;

    printf("Enter array size: ");
    scanf("%d", &n);

    if(n <= 0)
    {
        printf("Invalid array size");
        return 0;
    }

    int arr[n];
    int nge[n];
    int stack[2 * n];
    int top = -1;

    printf("Enter array elements:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
        nge[i] = -1;
    }

    
    for(i = 2 * n - 1; i >= 0; i--)
    {
        int index = i % n;

        while(top != -1 && stack[top] <= arr[index])
        {
            top--;
        }

        if(i < n && top != -1)
        {
            nge[index] = stack[top];
        }

        stack[++top] = arr[index];
    }

    printf("Next Greater Elements:\n");

    for(i = 0; i < n; i++)
    {
        printf("%d ", nge[i]);
    }

    return 0;
}
