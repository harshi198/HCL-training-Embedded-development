
#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

struct Node* createNode(int value)
{
    struct Node *newNode =
        (struct Node*)malloc(sizeof(struct Node));

    newNode->data = value;
    newNode->next = NULL;

    return newNode;
}


struct Node* insert(struct Node *head, int value)
{
    struct Node *newNode = createNode(value);

    if(head == NULL)
        return newNode;

    struct Node *temp = head;

    while(temp->next != NULL)
    {
        temp = temp->next;
    }

    temp->next = newNode;

    return head;
}


struct Node* merge(struct Node *head1, struct Node *head2)
{
    struct Node dummy;
    struct Node *tail = &dummy;

    dummy.next = NULL;

    while(head1 != NULL && head2 != NULL)
    {
        if(head1->data <= head2->data)
        {
            tail->next = head1;
            head1 = head1->next;
        }
        else
        {
            tail->next = head2;
            head2 = head2->next;
        }

        tail = tail->next;
    }

    if(head1 != NULL)
        tail->next = head1;

    else
        tail->next = head2;

    return dummy.next;
}

void display(struct Node *head)
{
    while(head != NULL)
    {
        printf("%d -> ", head->data);
        head = head->next;
    }

    printf("NULL\n");
}

int main()
{
    struct Node *head1 = NULL;
    struct Node *head2 = NULL;
    struct Node *merged = NULL;

    int n, m, i, value;

    printf("Enter size of first list: ");
    scanf("%d", &n);

    printf("Enter sorted elements:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &value);
        head1 = insert(head1, value);
    }

    printf("Enter size of second list: ");
    scanf("%d", &m);

    printf("Enter sorted elements:\n");

    for(i = 0; i < m; i++)
    {
        scanf("%d", &value);
        head2 = insert(head2, value);
    }

    printf("First List: ");
    display(head1);

    printf("Second List: ");
    display(head2);

    merged = merge(head1, head2);

    printf("Merged List: ");
    display(merged);

    return 0;
}
