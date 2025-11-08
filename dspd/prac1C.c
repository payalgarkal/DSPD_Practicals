#include <stdio.h>
#include <string.h>

struct Student 
{
    int rollNo;
    char name[50];
    int age;
    float avgMarks;
};

void sortStudents(struct Student s[], int n) 
{
	int i, j;
    struct Student temp;
    for (i = 0; i < n - 1; i++) 
	{
        for (j = 0; j < n - i - 1; j++) 
		{
            if (s[j].avgMarks < s[j + 1].avgMarks) 
			{
                temp = s[j];
                s[j] = s[j + 1];
                s[j + 1] = temp;
            }
        }
    }
}

main() 
{
    struct Student s[100];
    int n, i;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) 
	{
        printf("\nEnter details for student %d:\n", i + 1);
        printf("Roll Number: ");
        scanf("%d", &s[i].rollNo);
        printf("Name: ");
        scanf(" %[^\n]", s[i].name);  
        printf("Age: ");
        scanf("%d", &s[i].age);
        printf("Average Marks: ");
        scanf("%f", &s[i].avgMarks);
    }

    sortStudents(s, n);

    printf("\nStudents sorted by Average Marks (Descending Order):\n");
    printf("------------------------------------------------------\n");
    printf("%-10s %-20s %-10s %-10s\n", "Roll No", "Name", "Age", "Avg Marks");
    printf("------------------------------------------------------\n");

    for (i = 0; i < n; i++) 
	{
        printf("%-10d %-20s %-10d %-10.2f\n", s[i].rollNo, s[i].name, s[i].age, s[i].avgMarks);
    }
}

