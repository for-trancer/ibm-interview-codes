#include <stdio.h>
#include <stdlib.h>


int stack[4],top=-1,size=4;

void insert(int value){
    if(top==size-1){
        printf("List is full\n");
    }
    else if(top==-1){
        top=0;
        stack[top]=value;
    }
    else{
        top=top+1;
        stack[top]=value;
    }
}

void delete(){
    if(top==-1){
        printf("List is empty");
    }
    else
    {
        top--;
    }
}

void displayList(){
    if(top==-1){
        printf("List is empty!");
    }
    else{
        for(int i=0;i<=top;i++){
            printf("%d->",stack[i]);
        }
    }
}

int main(){
    insert(5);
    insert(4);
    insert(3);
    insert(2);
    delete();
    delete();
    delete();
    delete();
    displayList();
}