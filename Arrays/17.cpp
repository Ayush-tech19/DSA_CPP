// Leetcode 217 optimal(O(nlogn))
#include <iostream>
#include <algorithm>
using namespace std;
bool duplicate(int arr[] , int n){
    if(n == 1){
        return false;
    }
    sort(arr , arr+n);
    int i =0;
    int j = i+1;
    while(j<n){
        if(arr[i] == arr[j]){
            return true;
        }else{
            i += 2;
            j += 2;
        }
    }
    return false;
}
int main(){
    int arr[] = {1,3,3,4,3,2,4,2,1};
    int n = sizeof(arr)/sizeof(int);
    cout<<duplicate(arr , n);
    return 0;
}
