// 121. Best Time to Buy and Sell Stock Brute force
#include <iostream>
using namespace std;
int minimum(int arr[] , int n){
    int min = INT16_MAX;
    int idx = 0;
    int profit = 0;
    for(int i=0; i<n; i++){
        if (arr[i]<min){
            min = arr[i];
            idx = i;
        }
    }
    // cout<<min<<endl;
    // cout<<idx<<endl;
    for(int j=idx+1; j<n; j++){
        cout<<j<<endl;
        int diff = arr[j]-arr[idx];
        if (diff>profit){
            profit = diff;
        }
        
    }
    return profit;
}

int main(){
    // int arr[] = {7,1,5,3,6,4};
    int arr[] = {3,1,5,7,6,4,8};
    int n = sizeof(arr)/sizeof(int);
    cout<<minimum(arr , n);
    return 0;
}
// Wrong approch I thought that the minimum value will always be the best value to buy but it is not true because there can be a minimum value at the end of the array and we can't sell after that so we need to find the minimum value before the maximum value.
// example: {2 ,4 ,1}