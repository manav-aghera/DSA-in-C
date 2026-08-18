#include<stdio.h>
#include<conio.h>

void bubble(int n,int a[]);     // Function prototype

void main()
{
    int a[100],n,i,j;
    clrscr();

    printf("Enter the number of elements : ");
    scanf("%d",&n);

    printf("Enter %d elements: ",n);

    // i is used to enter values into the array one by one.
    // Array indexing starts from 0, so i starts from 0.
    for(i=0;i<n;i++)
	scanf("%d",&a[i]);

    printf("\n Unsorted array: ");

    // j is only used for displaying the elements.
    // We use a separate variable because i has already finished its job.
    for(j=0;j<n;j++)
	printf("%d ",a[j]);

    printf("\n Sorted array by using Bubble Sort: ");

    bubble(n,a);     // Send the array to the Bubble Sort function.
    getch();
}


void bubble(int n,int a[])
{
    int i,j,k,temp;

    // i represents the PASS.
    // For n elements, maximum n-1 passes are required.
    // After every pass, one element reaches its correct position.
    for(i=0;i<n-1;i++)
    {
	// j represents the position of the pair being compared.
	//
	// We compare:
	// a[j] and a[j+1]
	//
	// n-i-1 is used because:
	// 1. 'i' elements are already sorted at the right side.
	// 2. We use a[j+1], so j cannot reach the last index.
	for(j=0;j<n-i-1;j++)
	{
	    // IMPORTANT:
	    // We should NOT swap every pair.
	    //
	    // We only swap when the left element is greater
	    // than the right element.
	    //
	    // Example:
	    // 2 5  -> already correct, so DON'T swap.
	    // 5 2  -> wrong order, so SWAP.
	    if(a[j] > a[j+1])
	    {
		// temp temporarily stores the left value.
		// Without temp, the original value would be lost.
		temp = a[j];

		// Put the right value into the left position.
		a[j] = a[j+1];

		// Put the original left value into the right position.
		a[j+1] = temp;
	    }
	}

	// At this point, ONE COMPLETE PASS has finished.
	// The largest remaining element has reached its
	// correct position at the right side.
    }

    // k is used only to display the final sorted array.
    // It is separate from i and j because they have different jobs.
    for(k=0;k<n;k++)
	printf("%d ",a[k]);
}