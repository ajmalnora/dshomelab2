#include<stdio.h>
#include<stdlib.h>
struct node {
	int data;
	struct node *next;
};
struct node *top=NULL;
void push(int item)
{
 struct node *newnode;
 newnode=(struct node*)malloc(sizeof(struct node));
 if(top==NULL)
 {
 	top=newnode;
	  }
else
{
	top=newnode->next;
	 } 	
}
int main()
{
	int ch,x;
	while(1)
	{
	
	printf("1.push");
	printf("2.pop");
	printf("3.peek");
	printf("4.exit");
	printf("enter your choice");
	scanf("%d",&ch);
	switch(ch)
	{
		case 1:
			printf("enter the element to be inserted");
			scanf("%d",&x);
			push(x);
			break;
		case 2:
			pop();
			break;
		case 3:
			peek();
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