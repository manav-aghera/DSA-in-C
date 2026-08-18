#include<stdio.h>
#include<conio.h>

void quicksort(int a[], int low, int high);

int partition(int a[], int low, int high)
{
    int pivot, i, j, temp;

    pivot = a[high];     // Last element of the current subarray is the pivot

    i = low - 1;         // Initially, no smaller element has been placed

    for(j = low; j < high; j++)
    {
        // Compare the current element with the pivot
        if(a[j] < pivot)
        {
            i++;

            // Swap the smaller element to the left side
            temp = a[i];
            a[i] = a[j];
            a[j] = temp;
        }
    }

    // Place the pivot after all smaller elements
    temp = a[i + 1];
    a[i + 1] = a[high];
    a[high] = temp;

    // Return the correct position of the pivot
    return i + 1;
}

void quicksort(int a[], int low, int high)
{
    int pivot_position;

    // Continue only if the current part has more than one element
    if(low < high)
    {
        // Partition the array and get the pivot's correct position
        pivot_position = partition(a, low, high);

        // Sort the left part of the pivot
        quicksort(a, low, pivot_position - 1);

        // Sort the right part of the pivot
        quicksort(a, pivot_position + 1, high);
    }
}

void main()
{
    int a[100], n, i;

    clrscr();

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("\nUnsorted array: ");

    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    // Send the complete array for Quick Sort
    quicksort(a, 0, n - 1);

    printf("\nSorted array: ");

    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    getch();
}