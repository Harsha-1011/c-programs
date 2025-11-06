#include<stdio.h>
#include<stdlib.h>
#define size 5
void enq();
void deq();
void display();
int queue[size],front = -1,rear = -1,ele;
void enq(){
	if(rear == size-1){
		printf("queue is full\n");
	}
	else
	{
		printf("enter element to enq:");
		scanf("%d",&ele);
		if(front == -1){
			front = 0;
		}
		rear++;
		queue[rear]=ele;
	}
}
void deq(){
	if(front == -1 || front>rear){
		printf("queue is empty\n");
	}
	else
	{
		ele = queue[front];
		front++;
		printf("deleted element is %d\n",ele);
	}
}
void display(){
	if(front == -1 || front>rear){
		printf("queue is empty\n");
	}
	else
	{
		int i;
		printf("queue elements are:");
		for(i=front;i<=rear;i++){
			printf("%d\t",queue[i]);
		}
		printf("\n");
	}
}
int main(){
	int ch;
	do{
		printf("1.enqueue\n2.dequeue\n3.display\n4.exit\n");
		printf("enter your choice\n");
		scanf("%d",&ch);
		switch(ch){
			case 1:enq();
			break;
			case 2:deq();
			break;
			case 3:display();
			break;
			case 4:exit(0);
		}
	}
	while(1);
}

