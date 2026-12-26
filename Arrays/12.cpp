// Maximum subarray(Kadane's Algorithm)
#include <iostream>
using namespace std;
int kadane(int arr[] , int n){
    int currSum = 0;
    int maxi = INT16_MIN;
    for(int i=0; i<n; i++){
        currSum += arr[i];
        maxi = max(currSum, maxi);
        if(currSum<0){
            currSum = 0;
        }
    }
    return maxi;
}

int main(){
    int arr[] = {5,4,-1,7,8};
    int n = sizeof(arr)/sizeof(int);
    cout<<kadane(arr , n);
    return 0;
}