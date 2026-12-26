// Maximum subarray brute force
#include <iostream>
using namespace std;
int maxSubSum(int arr[], int n){
    int maxi = INT_MIN;
    for(int i=0; i<n; i++){
        for(int j=i; j<n; j++){
            int sum = 0;
            for(int k=i; k<=j; k++){
                sum += arr[k];  
            }
            maxi = max(maxi , sum);
        }
    }
    return maxi;
}
int main(){
    int arr[] = {1,2,3,4,5,6,6,8,-10};
    int n = sizeof(arr)/sizeof(int);
    cout<<maxSubSum(arr , n);
    return 0;
}