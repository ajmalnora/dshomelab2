
#include<stdio.h>
#include<stdlib.h>
#define n 5
int stack[n];
int top=-1;
void push();
void pop();
void search();
void display();
void peek();
int main()
{
	int c;
	while(1)
	{
		printf("1.push \n");
		printf("2.pop \n");
		printf("3.peek \n");
		printf("4.search \n");
		printf("5.display \n");
		printf("6.exit \n");
		printf("enter your choice");
		scanf("%d",&c);
		
		switch(c)
		{
			case 1:
			push();
			break;
			
			case 2:
			pop();
			break;
			
			case 3:
			peek();
			break;
			
			case 4:
			search();
			break;
			
			case 5:
			display();
			break;
			
			case 6:
			exit(0);
			
				
			default:
				printf("invalid choice");
				break;
		}
	}

}
void push()
{
	int data;
	printf("enter the elment to be inserted");
	scanf("%d",&data);
	if(top==n-1)
	{
		printf("stack overflow");
	}
	else
	{
		top=top+1;
		stack[top]=data;
		
	}
}
void pop()
{
	int item;
	if(top==-1)
	{
		printf("the stack is empty");
	}
	else
	{
		item=stack[top];
		top=top-1;
		printf("the deleted elemnt is %d",item);
		
	}
}
void search()
{
	int s,i;
	printf("enter the elemnt to be searched");
	scanf("%d",&s);
	for(i=top;i>=0;i--)
	{
		if(s==stack[i])
		{
			printf("elemnt found at %d th position",i);
		}
	}
}
void display()
{
	int i;
	for(i=0;i<=top;i++)
	{
		printf(" %d",stack[i]);
	}
}
void peek() {
    if (top == -1) {
        printf("Stack is empty!\n");
        return;
    }
    printf("Top element: %d\n", stack[top]);
}