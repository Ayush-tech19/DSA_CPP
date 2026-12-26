// Print subarrays of an array(Brute force)
// for size n total subarrays are n*(n+1)/2
#include <iostream>
using namespace std;
int main(){
    int arr[] = {1,2,3,4,5};
    int n = 5;
    for(int i=0; i<n; i++){
        for(int j=i; j<n; j++){
            for(int k=i; k<=j; k++){
                cout<<arr[k];
            }
            cout<<",";
        }
    }
    return 0;
}