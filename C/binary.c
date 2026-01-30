#include <stdio.h>


int list[] = {9,1,8,2,7};
int bSearch(int value,int n){
    int low=0;
    int high=n-1;
    while(low<high){
        int mid=high+low/2;
        if(list[mid]==value){
            return 1;
        }
        else if(value>list[mid]){
            low=mid+1;
        }
        else{
            high=mid-1;
        }
    }
    return 0;
}

int main(){
    int result = bSearch(6,5);
    if(result){
        printf("found");
    }
    else{
        printf("not found");
    }
}