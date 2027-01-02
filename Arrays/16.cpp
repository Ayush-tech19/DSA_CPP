// Leetcode 217 brute force approch
#include <iostream>
using namespace std;
bool duplicate(int arr[] , int n){
    if(n == 1){
        return false;
    }
    for(int i=0; i<n; i++){
        for(int j=i+1; j<n; j++){
            if(arr[i] == arr[j]){
                return true;
            }
        }
    }
    return false;
}


int main(){
    int arr[] = {1,2,3,3};
    int n = sizeof(arr)/sizeof(int);
    cout<<duplicate(arr , n);
    return 0;
}
