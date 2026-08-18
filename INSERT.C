#include<stdio.h>
#include<conio.h>

void insert(int n,int a[]);     // Function prototype

void main()
{
    int n,a[100],i,j;

    clrscr();

    printf("Enter the number of elements : ");
    scanf("%d",&n);

    printf("Enter %d elements into the array : ",n);

    // i is used to enter elements one by one.
    // Array indexing starts from 0.
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);


    printf("\nUnsorted array : ");

    // j is only used for displaying the array.
    // printf() is used because we want to DISPLAY the values,
    // not take input from the user.
    for(j=0;j<n;j++)
        printf("%d ",a[j]);


    printf("\nSorted array : ");

    insert(n,a);     // Send the array to the Insertion Sort function.

    getch();
}


void insert(int n,int a[])
{
    int i,j,k,temp;

    // The first element (index 0) is considered sorted.
    // Therefore, we start from index 1.
    //
    // i represents the KEY that we want to insert
    // into the already sorted portion.
    for(i=1;i<n;i++)
    {
        // Save the current element as the KEY.
        //
        // We keep it in temp because elements may be shifted
        // to the right, and we don't want to lose the key.
        temp=a[i];

        // j starts from the element immediately before the key.
        //
        // Example:
        // [5 7] | 2
        //       ↑
        //      key
        //
        // j will point to 7 first.
        j=i-1;


        // Continue while:
        //
        // 1. j>=0  -> We have not gone outside the array.
        // 2. a[j]>temp -> The current element is larger than
        //                  the key, so it must move right.
        while(j>=0 && a[j]>temp)
        {
            // Shift the larger element one position to the right.
            //
            // We DON'T swap here.
            // Insertion Sort shifts larger elements to create
            // an empty position for the key.
            a[j+1]=a[j];

            // Move one position to the left to check
            // the next element of the sorted portion.
            j--;
        }


        // The while loop stops when:
        //
        // 1. j becomes -1, meaning the key belongs at index 0
        // OR
        // 2. a[j] is smaller than/equal to the key.
        //
        // Therefore j+1 is exactly the position where
        // the key should be inserted.
        a[j+1]=temp;
    }


    // k is used only to display the final sorted array.
    // It moves through every index from 0 to n-1.
    for(k=0;k<n;k++)
        printf("%d ",a[k]);
}