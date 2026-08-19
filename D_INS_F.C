// DOubly Linked list insert first 
#include<stdio.h>
#include<conio.h>
#include<alloc.h>
struct node
{
	int no;
	struct node*next,*prev;
};

typedef struct node node;
node*head=NULL;

void create();
void inst_first();
void display();

void main()
{
	int ch;
	clrscr();
	printf("\n Menu ");
	printf("\n 1.Create");
	printf("\n 2.Insert node at beggining");
	printf("\n 3.display");
	printf("\n 4.exit");
	while(1)
	{
		printf("\n Enter the choice : ");
		scanf("%d",&ch) ;
	switch(ch)
	   {
		case 1:
			create();
			break;
		case 2:
			inst_first();
			break;
		case 3:
			display();
			break;
		case 4:
			exit();
			break;
		default:
			printf("\n Invalid Choice ! ");
			break;
	   }
	}
     }
void create()
{

	if(head==NULL)
	{
		node*tmp;
		tmp=(node*)malloc(sizeof(node));
		printf("\n Enter the value of node : ");
		scanf("%d",&tmp->no);
		tmp->next=NULL;
		tmp->prev=NULL;
		head=tmp;
	}
	else
		printf("\n list is already created ! ");
}

void inst_first()
{

	if(head==NULL)
		printf("\n List is empty ! ");
	else
	{
		node*tmp,*cur=head;
		tmp=(node*)malloc(sizeof(node));
		printf("\n Enter the value of node : ");
		scanf("%d",&tmp->no);
		tmp->next=NULL;
		tmp->prev=NULL;
		tmp->next=cur;
		cur->prev=tmp;
		head=tmp;
	}
}

void display()
{
	node*cur=head;
	if(cur==NULL)
		printf("\n List is emoty");
	while(cur!=NULL)
	{
		printf("\n address is : %u",cur);
		printf("\n previous node address is : %u ",cur->prev);
		printf("\n node value is : %d",cur->no);
		printf("\n next node value is  : %u",cur->next);
		cur=cur->next;
	}
}



