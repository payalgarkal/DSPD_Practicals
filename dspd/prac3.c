#include <stdio.h>
#define MAX 50  

char queue[MAX];
int front = -1, rear = -1;

void enqueue(char element) 
{
    if (rear == MAX - 1) 
	{
        printf("\nQueue Overflow! Cannot insert '%c'\n", element);
        return;
    }

    if (front == -1)  
        front = 0;

    rear++;
    queue[rear] = element;
    printf("Inserted '%c' into the queue.\n", element);
}

void dequeue() 
{
    if (front == -1 || front > rear) 
	{
        printf("\nQueue Underflow! No elements to delete.\n");
        return;
    }

    printf("Deleted '%c' from the queue.\n", queue[front]);
    front++;

    if (front > rear)
        front = rear = -1;
}

void display() 
{
	int i;
    if (front == -1) 
	{
        printf("\nQueue is empty.\n");
        return;
    }

    printf("\nCurrent Queue (front to rear):\n");
    for (i = front; i <= rear; i++) 
	{
        printf("%c ", queue[i]);
    }
    printf("\n");
}

void demonstrateOverflowUnderflow() 
{
    printf("\nDemonstrating Overflow\n");
    rear = MAX - 1;
    enqueue('Z'); 

    printf("\nDemonstrating Underflow\n");
    front = rear = -1;
    dequeue();    
}

main() 
{
    int choice;
    char element;

    printf("QUEUE OPERATIONS USING ARRAY\n");

    while (1) 
	{
        printf("\n------ MENU ------\n");
        printf("1. Insert an Element\n");
        printf("2. Delete an Element\n");
        printf("3. Demonstrate Overflow and Underflow\n");
        printf("4. Display Queue\n");
        printf("5. Exit\n");
        printf("\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) 
		{
            case 1:
                printf("Enter a character to insert: ");
                scanf(" %c", &element);  
                enqueue(element);
                break;

            case 2:
                dequeue();
                break;

            case 3:
                demonstrateOverflowUnderflow();
                break;

            case 4:
                display();
                break;

            case 5:
                printf("\nExiting program..!\n");
                return 0;

            default:
                printf("Invalid choice! Please try again.\n");
        }
    }
}

