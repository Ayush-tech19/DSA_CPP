// 121. Best Time to Buy and Sell Stock Brute force
#include <iostream>
using namespace std;
int func(int arr[] , int n){
    int proftit = 0;
    for(int i=0; i<n; i++){
        int diff = 0;
        for(int j=i+1; j<n; j++){
            diff = arr[j]-arr[i];
            if(diff > proftit){
                proftit = diff;
            }
        }
    }
    return proftit;
}
int main(){
    // int arr[] = {7,1,5,3,6,4};
    int arr[] = {5,4,1,7,8};
    int n = sizeof(arr)/sizeof(int);
    cout<<func(arr , n);
    return 0;
}