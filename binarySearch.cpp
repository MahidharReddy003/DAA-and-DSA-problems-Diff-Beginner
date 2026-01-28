#include <iostream>
using namespace std;

int binarySearch(int n[],int lb , int ub , int item ){
    int mid = (lb+ub)/2;
    int loc;
    while((lb<=ub)&&(n[mid] != item)){
        if(item > n[mid]){
            lb = mid + 1;
        }else{
            ub = mid - 1;
        }
        mid = (lb+ub)/2;
    }
    if(item == n[mid] ){
        loc = mid;
    }else{
        loc = -1;
    }
    return loc;
}

int main(){
    int n[] = {-99,-23 ,9 ,12 ,37 ,45 ,56 ,78 ,89 ,100 };
    int size = sizeof(n) / sizeof(n[0]);
    int item = 12;
    int result = binarySearch(n, 0, size - 1, item);
    if (result != -1) {
        cout << "Item found at index: " << result << endl;
    } else {
        cout << "Item not found." << endl;
    }
    return 0;
}