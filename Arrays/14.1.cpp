// 121. Best Time to Buy and Sell Stock Optmiazed
#include <iostream>
using namespace std;

int maxProfit(int arr[], int n){
    int profit = 0;
    int minPrice = INT16_MAX;
    for(int i = 0; i<n; i++){
        if (arr[i]<minPrice){
            minPrice = arr[i];
        }else{
            int diff = arr[i]-minPrice;
            if(profit<diff){
                profit=diff;
            }
        }
    }
    return profit;
}
int main(){
    // int arr[] = {7,1,5,3,6,4};
    int arr[] = {2,4,1};
    int n = sizeof(arr)/sizeof(int);
    cout<<maxProfit(arr , n);
    return 0;
}