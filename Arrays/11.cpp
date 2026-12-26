// Maximum subarray slightly optmized
#include <iostream>
using namespace std;
int maxSubSum(int arr[], int n){
    int maxi = arr[0];
    for(int i=0; i<n; i++){
        int sum = 0;
        for(int j=i; j<n; j++){
            sum += arr[j];
            if (sum>maxi){
                maxi = sum;
            }
            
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