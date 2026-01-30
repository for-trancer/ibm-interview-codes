#include <stdio.h>
#include <stdlib.h>

int queue[4],size=4;
int front=-1,rear=-1;

void Enqueue(int value){
    if(rear==size-1){
        printf("Queue is full");
    }
    else if(front==-1&&rear==-1){
        front=rear=0;
        queue[rear]=value;
    }
    else{
        queue[++rear]=value;
    }
}

void Dequeue(){
    if(front==-1&&rear==-1){
        printf("List is empty!");
    }
    else if(front==rear){
        front=rear=-1;
    }
    else{
        front++;
    }
}

void displayList(){
    if(front==-1){
        printf("list is empty");
        return;
    }

    for(int i=front;i<=rear;i++){
        printf("%d->",queue[i]);
    }
}


int main(){
    Enqueue(5);
    Enqueue(4);
    Enqueue(3);
    Enqueue(2);
    Dequeue();
    Dequeue();
    Dequeue();
    Dequeue();
    displayList();
}