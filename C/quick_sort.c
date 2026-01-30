#include <stdio.h>

int list[] = {9,1,8,2,7,3};

void swap(int *a,int *b){
    int t = *a;
    *a = *b;
    *b = t;
}

int partition(int low,int high){
    int pivot = list[high];
    int i=low-1;
    for(int j=low;j<high;j++)
    {        
        if(list[j]<pivot){
            i++;
            swap(&list[i],&list[j]);
        }
    };
    swap(&list[i+1],&list[high]);

    return i+1;
}

void quicksort(int low,int high){
    if(low<high){
        int pi = partition(low,high);
        quicksort(low,pi-1);
        quicksort(pi+1,high);
    }
}

int main(){
    int n=6;
    quicksort(0,n-1);
    for(int i=0;i<n;i++){
        printf("%d->",list[i]);
    }
}