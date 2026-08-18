#include<stdio.h>
#include<conio.h>

// Function Prototype
void binary(int a[] ,int n ,int search);

void main()
{
    int a[100], n, i, search;
    clrscr();
    printf("Enter the number of elements: ");
    scanf("%d",&n);

    printf("Enter %d sorted elements:\n",n);
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);

    printf("Enter the element to search: ");
    scanf("%d",&search);

    binary(a,n,search); // Function Call
    getch();
}

void binary(int a[] ,int n ,int search) // Function Definition ---- AI generated comments ----
{
    int l=0,r,m;
    // l is indicated as 0
    // that shows the left side of the array is 0.

    // Right index is always the last index of the array.
    // If there are n elements, the last index will be n-1.
    r = n-1;

    // Continue searching until Left crosses Right.
    while(l<=r)
    {
        // **************** MOST IMPORTANT LINE ****************
        // Always calculate the middle INSIDE the loop.
        //
        // Reason:
        // After every comparison, l or r changes.
        // Since l and r change, middle also changes.
        // Therefore, middle must be calculated again.
        m = (l+r)/2;

        // If the middle element is the searched element
        if(a[m]==search)
        {
            printf("%d is found at position %d",search,m+1);

            // Stop searching because the element is found.
            break;
        }

        // If the searched number is greater than the middle element
        else if(a[m] < search)
        {
            // Ignore the LEFT half.
            // Start searching from the next index after middle.
            l = m+1;

            // No break here!
            // Because we still have to search in the remaining half.
        }

        // If the searched number is smaller than the middle element
        else
        {
            // Ignore the RIGHT half.
            // Continue searching in the left half.
            r = m-1;

            // Again, no break here.
            // The loop should continue.
        }
    }

    // If Left becomes greater than Right,
    // it means the entire search area has been checked.
    if(l>r)
    {
        printf("Element not mentioned in the array list :(");
    }
}