// Traping rain water Brute force
#include <iostream>
#include <climits>
#include <algorithm>
using namespace std;
int trapWater(int arr[] , int n){
    int depend = INT16_MIN;
    int trapWater = 0;
    int ans = 0;
    for(int i=1; i<n-1; i++){
        int leftMax = INT16_MIN;
        int rightMax = INT16_MIN;
        for(int j=i-1; j>=0; j--){
            leftMax = max(arr[j] , leftMax);
        }
        // cout<<leftMax<<endl;
        for(int k=i+1; k<n; k++){
            rightMax = max(arr[k] , rightMax);
        
        }
        // cout<<leftMax<<endl;
        // cout<<rightMax<<endl;
       
        depend = min(rightMax , leftMax);
        // cout<<depend<<endl;
        trapWater = depend - arr[i];
        // cout<<trapWater<<endl;
        // break;
        if(trapWater < 0){
            continue;
        }else{
            ans += trapWater;
        }
    }
    return ans;
}

int main(){
    // int arr[] = {4,2,0,3,2,5};
    // int height[] = {0,1,0,2,1,0,1,3,2,1,2,1};
    int height[] = {4,2,0,6,3,2,5};
    int n = sizeof(height)/sizeof(int);
    cout<<trapWater(height , n);
    return 0;
}
// In 