#include <stdio.h>
#define SIZE 7   

int hash(int key) 
{
    return key % SIZE;   
}

void insert(int hashTable[], int key) 
{
    int index = hash(key);
    int start = index;  
    
    while (hashTable[index] != -1) 
	{
        index = (index + 1) % SIZE;
        if (index == start) 
		{
            printf("Hash table is full! Cannot insert %d\n", key);
            return;
        }
    }

    hashTable[index] = key;
}

void display(int hashTable[]) 
{
	int i;
    printf("\nFinal Hash Table:\n");
    for (i = 0; i < SIZE; i++) 
	{
        if (hashTable[i] != -1)
            printf("Slot %d --> %d\n", i, hashTable[i]);
        else
            printf("Slot %d --> EMPTY\n", i);
    }
}

main() 
{
    int hashTable[SIZE];
    int n, key, i;

    for (i = 0; i < SIZE; i++)
        hashTable[i] = -1;

    printf("Enter number of keys to insert: ");
    scanf("%d", &n);

    printf("Enter %d keys:\n", n);
    for (i = 0; i < n; i++) 
	{
        scanf("%d", &key);
        insert(hashTable, key);
    }

    display(hashTable);
}

