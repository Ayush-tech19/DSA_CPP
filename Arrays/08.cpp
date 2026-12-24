// Binary Search Code
// Array should be sorted
#include <iostream>
using namespace std;
int main(){
    int arr[] = {2,4,5,10,19,21,25};
    int size = sizeof(arr)/sizeof(int);
    // cout<<size;
    int i = 0;
    int j = size-1;
    int key = 19;
    while(i<=j){
        int mid = (i+j)/2;
        if (arr[mid] == key){
            cout<<mid;
            break;
        }else if(arr[mid]<key){
            i = mid+1;
        }else{
            j = mid-1;
        }
    } 
    return -1;
}