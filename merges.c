#include <stdio.h>
int n;
    void mergesort(int x[10],int low, int high) {
    int mid;
    void combine(int x[10],int low,int mid,int high);
    if(low<high){
        mid = (low+high)/2;
        mergesort(x,low,mid);
        mergesort(x,mid+1,high);
        combine(x,low,mid,high);
    }
}
void combine(int x[10],int low,int mid,int high){
    int i = low;
    int j = mid+1;
    int k = low;
    int temp[10];

    while(i<=mid && j<=high){
        if(x[i]<x[j]){
            temp[k] = x[i];
            i++;
            k++;
        }else{
            temp[k] = x[j];
            j++;
            k++;
        }
    }

    while(i<=mid){
        temp[k] = x[i];
        i++;
        k++;
    }
    while(j<=high){
        temp[k] = x[j];
        j++;
        k++;
    }
    for(i=low;i<=high;i++){
        x[i] = temp[i];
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
