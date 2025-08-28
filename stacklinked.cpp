#include<stdio.h>
#include<stdlib.h>
struct node{
	int data;
	struct node *next;
};
struct node *head=NULL ,*temp;
void insertbeg(int item)
{
	struct node *newnode;
	newnode=(struct node*)malloc(sizeof(struct node));
	newnode->data=item;
	newnode->next=NULL;
	if (head==NULL)
	{
		head=newnode;
	}
	else
	{
		newnode->next=head;
		head=newnode;
		
	}
}
void insertpos(int item,int pos)
{
	int i=1;
	struct node *newnode,*current;
	newnode=(struct node *)malloc(sizeof(struct node));
	newnode->data=item;
	newnode->next=NULL;
	if(head==NULL)
	{
		head=newnode;
	}
	else
	{
		
		temp=head;
		while(i<pos)
		{
			current=temp;
			temp=temp->next;
			i++;
		}
		current->next=newnode;
		newnode->next=temp;
	
	}
}
void insertend(int item)
{
	struct node *newnode;
	newnode=(struct node*)malloc(sizeof(struct node));
	newnode->data=item;
	newnode->next=NULL;
	if(head==NULL)
	{
		head=newnode;
	}
	else{
		temp=head;
		while(temp->next!=NULL)
		{
			temp=temp->next;
			
		}
		temp->next=newnode;
	}
}
void deltbeg()
{
	if(head==NULL)
	{
		printf("list empty");
	}
	else if(head->next==NULL)
	{
		head=temp;
		head=NULL;
		free(temp);
	}
	else
	{
		temp=head;
		head=head->next;
		temp->next=NULL;
		free(temp);
	}
}
void delteend()
{
	struct node *current;
	if(head==NULL)
	{
		printf("list empty");
	}
	else if(head->next==NULL)
	{
		temp=head;
		head=NULL;
		free(temp);
	}
	else
	{
		temp=head;
		while(temp->next!=NULL)
		{
			current=temp;
			temp=temp->next;
		}
		current->next=NULL;
		temp=NULL;
	}free(temp);
}
void deltepos(int poss)
{
	struct node *current;
	int i=1;
	if(head==NULL)
	{
		printf("list is empty");
	}
	else if(head->next==NULL)
	{
		temp=head;
		head=NULL;
		free(temp);
	}
	else
	{
		temp=head;
		while(i<poss)
		{
		  current=temp;
		  temp=temp->next;	
		  i++;
		}
	    current->next=temp->next;
	    free(temp);
	}
}
void display()
{
	if(head==NULL)
	{
		printf("list empty");
	}
	else
	{
	
	temp=head;
	while(temp!=NULL)
	{
		printf("\n %d",temp->data);
		temp=temp->next;
	}
}
}
int main()
{
	int c,ch,x,pos,position,choice;
	while(1)
	{
	
	printf("1.insertion");
	printf("2.deletion");
	printf("3.display");
	printf("4.exit");
	printf("enter your choice");
	scanf("%d",&ch);
	switch(ch)
	{
		case 1:
			printf("enter the data to be inserted");
			scanf("%d",&x);
			printf("\n 1.insertion at beginnin \n 2. insert at pos \n 3.insert at end");
			scanf("%d",&c);
			if(c==1)
			{
				 insertbeg(x);
			}
			else if(c==2)
			{
				printf("enter the position you want to insert");
				scanf("%d",&pos);
				 insertpos(x,pos);
			}
			else if(c==3)
			{
				 insertend(x);
			}
			else
			{
				printf("invalid option");
			}
			break;
		case 2:
			printf("\n 1.delt at begining \n 2.delt at pos \n3.deletion at end");
			scanf("%d",&choice);
			if(choice==1)
			{
				 deltbeg();
			}
			else if(choice==2)
			{
				printf("enter the position to be deleted");
				scanf("%d",&position);
				 deltepos(position);
			}
			else if(choice==3)
			{
				 delteend();
			}
			else
			{
				printf("invalid choice");
			}
			break;
		case 3:
			
				display();
				break;
			
		case 4:
			 exit(0);
			 break;
			
		default:
			printf("invalid choice");
			break;
	}
}
}