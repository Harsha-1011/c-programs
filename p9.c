#include<stdio.h>
#include<stdlib.h>
#define MAX 5
void push();
void pop();
void peek();
void display();
int stack[MAX], top = -1, count = 0;
void push(){
	if(top==MAX-1){
		printf("stack is overflow");
	}
	else
	{
		top++;
		printf("enter data to push: ");
		scanf("%d",&stack[top]);
		count++;
	}
}
void pop(){
	if(top==-1){
		printf("stack is underflow");
	}
	else
	{
		printf("%d is poped from stack",stack[top]);
		top--;
		count--;
	}
}
void peek(){
	if(top==-1){
		printf("stack is empty");
	}
	else{
		printf("top element is %d\n",stack[top]);
	}
}
void display(){
	if(top==-1){
		printf("stack is empty");
	}
	else
	{
	int i;
	for(i=top;i>=0;i--)
	printf("%d\n",stack[i]);
	}
}
int main(){
	int ch;
	do{
		printf("1.push\n2.pop\n3.peek\n4.count\n5.display\n");
		printf("enter your choice: ");
		scanf("%d",&ch);
		switch(ch)
		{
			case 1:push();
			break;
			case 2:pop();
			break;
			case 3:peek();
			break;
			case 4:printf("no of elements in the stack are %d\n",count);
			break;
			case 5:display();
			break;
			default:exit(0);
		}
	}
	while(1);
}
