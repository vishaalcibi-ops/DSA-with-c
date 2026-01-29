#include<stdio.h>
#include<stdlib.h>
struct Node {
	int data;
	struct Node* next;
};
struct Node* insertAtbegim(struct Node* head, int data){
    struct Node* newNode=(struct Node*)malloc(sizeof(struct Node));
    newNode->data= data;
    if(head== NULL){
        newNode->next=newNode;
        return newNode;
    }
    struct Node* temp=head;
    while(temp->next!=head){
        temp=temp->next;
    }
    newNode->next=head;
    temp->next=newNode;
    return newNode;
}
struct Node* insertAtEnd(struct Node* head,int data){
    struct Node* newNode=(struct Node*)malloc(sizeof(struct Node));
    newNode->data=data;
    if(head==NULL){
        newNode-next=newNode;
        return newNode;
    }
    struct Node* temp=head;
    while(temp->next!=head){
        temp=temp->next;
    }
    temp->next=newNode;
    newNode->next=head;
    return head;
}
void insertAfter(struct Node* head,int key,int data){
    if(head==NULL){
        return;
    }
    struct Node* temp=head;
    do{
        if(temp->data==key){
            struct Node* newNode=(struct Node*)malloc(sizeof(struct Node));
            newNode->data=data;
            newNode->next=temp->next;
            temp->next=newNode;
            return;
        }
        temp=temp->next;
    }while(temp!=head);
}
void Display(struct Node* head){
    if(head==NULL){
        printf("List is Empty\n");
        return;
    }
    struct Node* temp=head;
    do{
        printf("%d->",temp->data);
        temp=temp->next;
    }while(temp!=head);
    printf("Back to head");
}
int main(){
    struct Node* head=NULL;
    head=insertAtEnd(head,5);
    head=insertAtEnd(head,10);
    head=insertAtEnd(head,20);
    head=insertAtbegim(head,1);
    insertAfter(head,10,15);
    Display(head);
    return 0;
}