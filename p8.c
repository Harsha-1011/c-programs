#include<stdio.h>
#include<stdlib.h>
struct stack{
	int data;
	struct stack*next;
};
typedef struct stack STACK;
STACK*top=NULL;
int count = 0;
void push();
void pop();
void peek();
void display();
void push()
{
	STACK*new = (STACK*)malloc(sizeof(STACK));
	printf("enter data to push");
	scanf("%d",&new->data);
	new->next=NULL;
	count++;
	if(top==NULL){
		top=new;
	}
	else
	{
		new->next=top;
		top=new;
	}
}
void pop(){
	if(top==NULL){
		printf("stack is underflow");
	}
	else
	{
		STACK*temp = top;
		top=top->next;
		printf("%d is poped from stack",top->data);
		count--;
		free(temp);
	}
}
void peek(){
	if(top==NULL){
		printf("stack is underflow");
	}
	else
	{
		printf("top element is %d\n",top->data);
	}
}
void display(){
	if(top==NULL){
		printf("stack is empty");
	}
	else
	{
		STACK*t=top;
		while(t!=NULL){
			printf("\t%d\n",t->data);
			t=t->next;
		}
	}
}
int main(){
	int ch;
	do{
		printf("1.push\n2.pop\n3.peek\n4.count\n5.display\n");
		printf("enter your choice:");
		scanf("%d",&ch);
		switch(ch)
		{
			case 1:push();
			break;
			case 2:pop();
			break;
			case 3:peek();
			break;
			case 4:printf("no of elements in stack are %d\n",count);
			break;
			case 5:display();
			break;
			default:exit(0);
		}
	}while(1);
}

