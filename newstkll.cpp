#include<stdio.h>
#include<stdlib.h>
struct node
{
	int data;
	struct node *next;
};
struct node *top=NULL;
void push(int x)
{
	struct node *newnode;
	newnode=(struct node*)malloc(sizeof(struct node));
	newnode->data=x;
	newnode->next=NULL;
 	if(top==NULL)
 	{
 		top=newnode;
 		
	 }
	 else
	 {
	 newnode->next=top;
	  top=newnode;
	 	
	 }
}
void pop()
{
	struct node *temp;
	if(top==NULL)
	{
		printf("list empty");
		
	}
	else
	{
		temp=top;
		top=top->next;
		free(temp);
	}
}
void display()
{
	struct node *temp;
	if(top==NULL)
	{
		printf("stack empty");
	}
	else
	{
	
	temp=top;
	while(temp!=NULL)
	{
		
		printf("%d",temp->data);
		temp=temp->next;
	}
}
}
int main()
{
	int ch,n;
	while(1)
	{
		
		printf("1.push");
		printf("2.display");
		printf("3.exit");
		printf("4.pop");
		printf("enter your choice");
		scanf("%d",&ch);
		switch(ch)
		{
			case 1:
			printf("enter the elemnt to be pushed");
			scanf("%d",&n);
			push( n);
			break;
			
			case 2:
			display();
			break;
			
			case 3:
			exit(0);
			break;
			 
			case 4:
			pop();
			break;
			
			default:
			printf("invalid choice");
			break;
					
		}
	}
}