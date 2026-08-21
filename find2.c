#include <stdio.h>

int main(void)
{
    int i, x = 0; // x will store the index of the smallest number
    int arr[10];
    
    printf("Enter 10 numbers:\n");

    for (i = 0; i < 10; i++)
    {
        scanf("%d", &arr[i]);
    }

    // Start loop from 1 since we assume index 0 is the smallest initially
    for (i = 1; i < 10; i++)
    {
        // Compare the value at the current index i 
        // with the value at the 'smallest' index found so far (x)
        if (arr[i] < arr[x]) 
        {
            x = i; // Update x to the new smallest index
        }
    }
    
    printf("Index of the smallest number: %d\n", x);
    printf("Value of the smallest number: %d\n", arr[x]);

    return 0;
}