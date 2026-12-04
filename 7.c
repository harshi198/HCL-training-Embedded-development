
#include <stdio.h>

int main()
{
    int n, tq, i;

    printf("Enter number of processes: ");
    scanf("%d", &n);

    if(n <= 0)
    {
        printf("Invalid number of processes");
        return 0;
    }

    int bt[n], rem[n], ct[n];
    int queue[n];
    
    int front = 0, rear = 0, count = 0;
    int time = 0;

    printf("Enter burst time of each process:\n");

    for(i = 0; i < n; i++)
    {
        printf("P%d: ", i + 1);
        scanf("%d", &bt[i]);

        if(bt[i] <= 0)
        {
            printf("Invalid burst time");
            return 0;
        }

        rem[i] = bt[i];
    }

    printf("Enter time quantum: ");
    scanf("%d", &tq);

    if(tq <= 0)
    {
        printf("Invalid time quantum");
        return 0;
    }

    for(i = 0; i < n; i++)
    {
        queue[rear] = i;
        rear = (rear + 1) % n;
        count++;
    }

    printf("\nExecution order:\n");

    while(count > 0)
    {
    
        int p = queue[front];

        front = (front + 1) % n;
        count--;

        printf("P%d ", p + 1);

        // Execute process
        if(rem[p] > tq)
        {
            time = time + tq;
            rem[p] = rem[p] - tq;
        }
        else
        {
            time = time + rem[p];
            rem[p] = 0;
            ct[p] = time;
        }

       
        if(rem[p] > 0)
        {
            queue[rear] = p;
            rear = (rear + 1) % n;
            count++;
        }
    }

    printf("\n\nProcess\tBurst Time\tCompletion Time\tWaiting Time\n");

    for(i = 0; i < n; i++)
    {
        int wt = ct[i] - bt[i];

        printf("P%d\t%d\t\t%d\t\t%d\n",
               i + 1, bt[i], ct[i], wt);
    }

    return 0;
}

