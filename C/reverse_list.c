#include <stdio.h>
#include <stdlib.h>


struct Node{
    int data;
    struct Node* next;
};

struct Node* head=NULL;

struct Node* createNode(int value){
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data=value;
    newNode->next=NULL;
    return newNode;
}

void Enqueue(int value){
    if(head==NULL){
        head=createNode(value);
    }
    else
    {
        struct Node* ptr=head;
        while(ptr->next!=NULL){
            ptr=ptr->next;
        }
        ptr->next=createNode(value);
    }
}

void Dequeue(){
    if(head==NULL){
        printf("List is empty");
    }
    else{
        struct Node* tmp;
        tmp=head;
        head=head->next;
        free(tmp);
    }
}

void Traverse(){
    if(head==NULL){        
        printf("List is empty");
    }
    else{
        printf("\n");
        struct Node* ptr=head;
        while(ptr->next!=NULL){
            printf("%d->",ptr->data);
            ptr=ptr->next;
        }
        printf("%d",ptr->data);
    }
}

void DeleteKey(int value){
    if(head==NULL){
        printf("List is empty");
    }
    else{
        struct Node* ptr=head;
        struct Node* prev;
        while(ptr->next!=NULL){
            if(ptr->data==value){
                prev->next=ptr->next;
                free(ptr);
                return;
            }
            prev=ptr;
            ptr=ptr->next;
        }
    }
}

struct Node* reverseList(){
    struct Node* prev=NULL;
    struct Node* curr=head;
    struct Node* next=NULL;
    while(curr!=NULL){
        next = curr->next;
        curr->next=prev;
        prev=curr;
        curr=next;
    }

    return prev;
}

int main(){
    Enqueue(5);
    Enqueue(4);
    Enqueue(3);
    Enqueue(2);
    Enqueue(1);
    Traverse();
    head = reverseList();
    Traverse();
}