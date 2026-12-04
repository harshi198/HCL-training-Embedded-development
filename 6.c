
#include <stdio.h>

int main()
{
    int n, k, i;

    printf("Enter array size: ");
    scanf("%d", &n);

    if(n <= 0)
    {
        printf("Invalid array size");
        return 0;
    }

    int arr[n];
    int dq[n];

    printf("Enter array elements:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter window size: ");
    scanf("%d", &k);

    if(k <= 0 || k > n)
    {
        printf("Invalid window size");
        return 0;
    }

    int front = 0;
    int rear = 0;

    printf("Maximum elements in each window:\n");

    for(i = 0; i < n; i++)
    {
       
        while(front < rear && dq[front] <= i - k)
        {
            front++;
        }

        
        while(front < rear &&
              arr[dq[rear - 1]] <= arr[i])
        {
            rear--;
        }

        dq[rear++] = i;

        if(i >= k - 1)
        {
            printf("%d ", arr[dq[front]]);
        }
    }

    return 0;
}
