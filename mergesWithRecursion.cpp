#include <stdio.h>
int n;
void combine(int x[], int temp[], int i, int j, int k, int mid, int high);
void mergesort(int x[],int low, int high) {
        if (low < high) {
            int mid = (low + high) / 2;
    
            mergesort(x, low, mid);
            mergesort(x, mid + 1, high);
    
            int temp[high + 1];
            combine(x, temp, low, mid + 1, low, mid, high);
    
            for (int i = low; i <= high; i++)
                x[i] = temp[i];
        }
}
void combine(int x[], int temp[], int i, int j, int k, int mid, int high){
    if (i > mid && j > high)
        return;
    if(i>j){
        temp[k]=x[j];
        combine(x, temp, i, j + 1, k + 1, mid, high);
    }else if(j>high){
        temp[k]=x[i];
        combine(x, temp, i + 1 , j, k + 1, mid, high);
    }else if(x[i]<x[j]){
        temp[k]=x[i];
        combine(x, temp, i + 1 , j , k + 1, mid, high);
    }else{
        temp[k]=x[j];
        combine(x, temp, i , j + 1, k + 1, mid, high);
    }
    
}

int main(){
    int i , low , high , x[n];
    printf("how many elements:");
    scanf("%d",&n);
    for(i=0;i<n;i++)
        scanf("%d",&x[i]);
    low = 0;
    high = n-1; 
    mergesort(x,low,high);
    printf("Sorted array: ");
    for(i=0;i<n;i++){
        printf("%d ",x[i]);
    }
    return 0;
}
