#include<stdio.h>
#include<conio.h>

void selection(int n,int a[]);      // Function prototype

void main()
{
    int n,a[100],i,j;

    clrscr();

    printf("Enter the number of elements : ");
    scanf("%d",&n);

    printf("Enter %d numbers : ",n);

    // i is used to enter the elements one by one.
    // Array indexing starts from 0, so i starts from 0.
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);

    printf("\nUnsorted array : ");

    // Here we want to DISPLAY the values,
    // so we use printf(), NOT scanf().
    //
    // scanf()  -> takes input
    // printf() -> displays output
    for(j=0;j<n;j++)
        printf("%d ",a[j]);

    printf("\nSorted array using Selection Sort : ");

    selection(n,a);

    getch();
}


void selection(int n,int a[])
{
    int i,j,k,temp,index,min;

    // i represents the position that we are currently trying to fill.
    //
    // Pass 1: find the smallest element and put it at index 0.
    // Pass 2: find the smallest remaining element and put it at index 1.
    // Pass 3: put the next smallest at index 2...
    //
    // n-1 passes are enough because after every pass,
    // one position gets its correct element.
    for(i=0;i<n-1;i++)
    {
        // Initially, assume that a[i] is the smallest element
        // in the unsorted portion.
        //
        // We store the VALUE in min.
        min=a[i];

        // We also need to remember WHERE that minimum is located.
        // Therefore, index stores the index of the minimum element.
        index=i;


        // j searches the remaining unsorted elements.
        //
        // We start from i+1 because:
        // 1. a[i] is already our assumed minimum.
        // 2. We don't need to compare an element with itself.
        // 3. Elements before i are already sorted.
        for(j=i+1;j<n;j++)
        {
            // Ask:
            // "Is the current element smaller than
            //  the minimum we have found so far?"
            if(min>a[j])
            {
                // A smaller element was found.
                // Update the minimum VALUE.
                min=a[j];

                // Remember the POSITION of this new minimum.
                index=j;
            }
        }


        // IMPORTANT:
        // The swap is OUTSIDE the inner loop.
        //
        // Your previous mistake was putting the swap INSIDE
        // the inner loop.
        //
        // We cannot swap while searching because we don't know
        // whether an even smaller element exists later.
        //
        // First:
        //      search the WHOLE unsorted portion
        //
        // Then:
        //      swap the smallest element with a[i]

        temp=a[i];
        a[i]=a[index];
        a[index]=temp;
    }


    // k is only used to DISPLAY the final sorted array.
    // i and j have already completed their sorting jobs,
    // so k is used separately for printing.
    //
    // Notice that we use a[k], NOT &a[k].
    // &a[k] means the ADDRESS of the element,
    // while printf("%d", a[k]) needs the actual VALUE.
    for(k=0;k<n;k++)
        printf("%d ",a[k]);
}