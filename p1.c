#include<stdio.h>
#include<stdlib.h>
struct node{
	int data;
	struct node*next;
};
typedef struct node NODE;
NODE*create();
void insert_at_begin(int n);
void insert_at_end(int n);
void insert_at_anywhere(int n);
void delete_at_begin();
void delete_at_end();                                        
void delete_at_anywhere();
void traverse();
void reverse(NODE*);
int size();
NODE*create(){
	NODE*temp;
	temp=(NODE*)malloc(sizeof(NODE));
	return temp;
}
void insert_at_begin(int n){
	NODE*temp = create();
	temp->data = n;
	if(head==NULL){
		temp = head;
		head->next = NULL;
	}
	else
	{
		temp->next = head;
		head = temp;
	}
}
void insert_at_end(int n){
	NODE*t,*temp=create();
	temp->data = n;
	temp->next = NULL;
	if(head == NULL){
		head = temp;
	}
	else
	{
		t = head;
		while(t->next!=NULL)
			t=t->next;
			t->next = temp
	}
}
	


