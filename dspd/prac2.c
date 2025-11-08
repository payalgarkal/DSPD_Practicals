#include <stdio.h>
#include <string.h>
#define MAX 50  

int stack[MAX];
int top = -1;

void push(int value) 
{
    if (top == MAX - 1) 
	{
        printf("\nStack Overflow! Cannot push %d\n", value);
    } else 
	{
        top++;
        stack[top] = value;
        printf("%d pushed onto the stack.\n", value);
    }
}

void pop() 
{
    if (top == -1) 
	{
        printf("\nStack Underflow! No elements to pop.\n");
    } else 
	{
        printf("%d popped from the stack.\n", stack[top]);
        top--;
    }
}

void display() 
{
	int i;
    if (top == -1) 
	{
        printf("\nStack is empty.\n");
    } else 
	{
        printf("\nCurrent Stack (top to bottom):\n");
        for (i = top; i >= 0; i--) 
		{
            printf("%d\n", stack[i]);
        }
    }
}

void checkPalindrome() 
{
    char str[50];
    char rev[50];
    int i, len;

    printf("Enter a string to check palindrome: ");
    scanf("%s", str);

    len = strlen(str);
    top = -1; 

    for (i = 0; i < len; i++) 
	{
        if (top == MAX - 1) 
		{
            printf("\nStack Overflow while checking palindrome!\n");
            return;
        }
        stack[++top] = str[i];
    }

    for (i = 0; i < len; i++) 
	{
        rev[i] = stack[top--];
    }
    rev[i] = '\0';

    if (strcmp(str, rev) == 0)
        printf("? '%s' is a Palindrome.\n", str);
    else
        printf("? '%s' is NOT a Palindrome.\n", str);
}

main() 
{
    int choice, value;

    printf("STACK OPERATIONS USING ARRAY\n");

    while (1) 
	{
        printf("\nMENU\n");
        printf("1. Push an Element\n");
        printf("2. Pop an Element\n");
        printf("3. Check Palindrome using Stack\n");
        printf("4. Demonstrate Overflow and Underflow\n");
        printf("5. Display Stack\n");
        printf("6. Exit\n");
        printf("\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter the element to push: ");
                scanf("%d", &value);
                push(value);
                break;

            case 2:
                pop();
                break;

            case 3:
                checkPalindrome();
                break;

            case 4:
                printf("\nDemonstrating Overflow\n");
                top = MAX - 1;
                push(100); 

                printf("\nDemonstrating Underflow\n");
                top = -1;
                pop(); 
                break;

            case 5:
                display();
                break;

            case 6:
                printf("\nExiting program. Goodbye!\n");
                return 0;

            default:
                printf("Invalid choice! Please try again.\n");
        }
    }
}

