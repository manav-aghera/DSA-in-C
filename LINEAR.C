// WAP in C and get the list of elements and the number that user want to search using Linear search technique

//WIthout UDF 
#include<stdio.h>
#include<conio.h>

void main()
{
	int i,j=0,n,a[100],search;
	clrscr();
	printf("Enter the range for elements: ");
	scanf("%d",&n);

	printf("Enter %d numbers: ",n);
	for(i=0;i<n;i++)
		scanf("%d",&a[i]);


	printf("Enter a number that you want to search: ");
	scanf("%d",&search);

	for(i=0;i<n;i++)
	{
		if(a[i]==search)
		{
			printf("%d is found on %d position ! ",a[i],i+1);
			j++;
			break;
		}
	}
		if(j==0)
		{
			printf("%d is not mentioned in this list ",a[i]);
		}

	getch();
}

// USE UDF FUNCTION 

/*
#include<stdio.h>
#include<conio.h>

void linearsearch(int a[], int n, int search);   // Prototype

void main()
{
    int i,j=0,n,a[100],search;

    clrscr();

    printf("Enter the range for elements: ");
    scanf("%d",&n);

    printf("Enter %d numbers: ",n);

    for(i=0;i<n;i++)
        scanf("%d",&a[i]);

    printf("Enter a number that you want to search: ");
    scanf("%d",&search);

    linearsearch(a,n,search);   // Function Call

    getch();
}

void linearsearch(int a[], int n, int search)   // Function Definition
{
    int i,j=0;

    for(i=0;i<n;i++)
    {
        if(a[i]==search)
        {
            printf("%d is found on %d position!",a[i],i+1);
            j++;
            break;
        }
    }

    if(j==0)
    {
        printf("%d is not mentioned in this list.",search);
    }
}
*/