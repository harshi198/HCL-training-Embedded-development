
#include <stdio.h>

int main()
{
    char str[100];
    char stack[100];
    int top = -1;
    int i;

    printf("Enter bracket string: ");
    scanf("%99s", str);

    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] == '(' || str[i] == '{' || str[i] == '[')
        {
            stack[++top] = str[i];
        }
        else if(str[i] == ')' || str[i] == '}' || str[i] == ']')
        {
            if(top == -1)
            {
                printf("Not Balanced");
                return 0;
            }

            if((str[i] == ')' && stack[top] == '(') ||
               (str[i] == '}' && stack[top] == '{') ||
               (str[i] == ']' && stack[top] == '['))
            {
                top--;
            }
            else
            {
                printf("Not Balanced");
                return 0;
            }
        }
        else
        {
            printf("Invalid character");
            return 0;
        }
    }

    if(top == -1)
        printf("Balanced");
    else
        printf("Not Balanced");

    return 0;
}
