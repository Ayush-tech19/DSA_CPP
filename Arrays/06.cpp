// Reverse an array (use Extra space)
#include <iostream>
using namespace std;
int main(){
    int arr[] = {2,4,8,10,12,14,16};
    int n = sizeof(arr)/sizeof(int);
    int rev[n];
    // cout<<sizeof(rev)/sizeof(int);
    for(int i=n-1; i>=0; i--){
        rev[n-i-1] = arr[i];
    }
    for(int i=0 ; i<n; i++){
        cout<<rev[i]<<",";
    }
    return 0;
}