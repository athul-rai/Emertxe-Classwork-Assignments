// Copy odd and even elements into two separate arrays

// Comment the prompting messages printf statements.

// Ex: //printf("Enter the number:\n");


// Instructions :-
// Create array arr of user defined size
// Read array elements and store in arr
// Create odd_array and even_array of the same size as arr
// Implement code to copy odd number to odd_array and even numbers to even_array
// Print odd_array and even_array separately
// Sample Execution:-

// Case 1:

// Enter array size: 5
// Enter array elements: 1 2 3 4 5
// Odd array elements: 1 3 5
// Even array elements: 2 4

#include <stdio.h>
int main()
{
    int size;
    //printf("Enter array size: ");
    scanf("%d", &size);

    int arr[size];
    int odd_array[size], even_array[size];
    int odd_count = 0, even_count = 0;

    //printf("Enter array elements: ");
    for(int i = 0; i < size; i++)
    {
        scanf("%d", &arr[i]);
    }

    for(int i = 0; i < size; i++)
    {
        if(arr[i] % 2 != 0)
        {
            odd_array[odd_count] = arr[i];
            odd_count++;
        }
        else
        {
            even_array[even_count] = arr[i];
            even_count++;
        }
    }

    printf("Odd array elements: ");
    for(int i = 0; i < odd_count; i++)
    {
        printf("%d ", odd_array[i]);
    }

    printf("\nEven array elements: ");
    for(int i = 0; i < even_count; i++)
    {
        printf("%d ", even_array[i]);
    }

    return 0;
}
