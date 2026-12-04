
#include <stdio.h>
#include <string.h>

#define MAX 100
#define SIZE 1000

int main()
{
    char text[SIZE] = "";
    char undoStack[MAX][SIZE];
    char redoStack[MAX][SIZE];

    int undoTop = -1;
    int redoTop = -1;

    char choice;
    char input[SIZE];

    while(1)
    {
        printf("\n\n1. Append text");
        printf("\n2. Undo");
        printf("\n3. Redo");
        printf("\n4. Display text");
        printf("\n5. Exit");

        printf("\nEnter choice: ");
        scanf(" %c", &choice);

        if(choice == '1')
        {
            if(undoTop == MAX - 1)
            {
                printf("Undo stack full");
                continue;
            }

            strcpy(undoStack[++undoTop], text);

            redoTop = -1;

            printf("Enter text to append: ");
            scanf(" %999[^\n]", input);

            if(strlen(text) + strlen(input) >= SIZE)
            {
                strcpy(text, undoStack[undoTop--]);
                printf("Text limit exceeded");
                continue;
            }

            strcat(text, input);

            printf("Text appended");
        }

        else if(choice == '2')
        {
            if(undoTop == -1)
            {
                printf("Nothing to undo");
            }
            else
            {
                strcpy(redoStack[++redoTop], text);

                strcpy(text, undoStack[undoTop--]);

                printf("Undo successful");
            }
        }

        else if(choice == '3')
        {
            if(redoTop == -1)
            {
                printf("Nothing to redo");
            }
            else
            {
                strcpy(undoStack[++undoTop], text);

                strcpy(text, redoStack[redoTop--]);

                printf("Redo successful");
            }
        }

        else if(choice == '4')
        {
            printf("Current text: %s", text);
        }

        else if(choice == '5')
        {
            break;
        }

        else
        {
            printf("Invalid choice");
        }
    }

    return 0;
}
