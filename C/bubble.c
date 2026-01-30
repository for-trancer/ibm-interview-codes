#include <stdio.h>

int list[] = {5,1,4,3,2};

int main(){
    int n=5;
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(list[j]>list[j+1]){
                int temp = list[j];
                list[j]=list[j+1];
                list[j+1]=temp;
        }
        }
    }

    printf("Sorted list: ");
    for(int i=0;i<n;i++){
        printf("%d ", list[i]);
    }
    return 0;
}