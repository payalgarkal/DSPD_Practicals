#include <stdio.h>
main() 
{
    int n, i;
    int arr[100];
    int sum_even = 0, sum_odd = 0;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter %d numbers:\n", n);
    for(i = 0; i < n; i++) 
    {
        scanf("%d", &arr[i]);
    }

    for(i = 0; i < n; i++) 
    {
        if((i + 1) % 2 == 0)
            sum_even += arr[i];   
        else
            sum_odd += arr[i];  
    }

    printf("\nSum of elements at odd positions: %d", sum_odd);
    printf("\nSum of elements at even positions: %d", sum_even);
}
