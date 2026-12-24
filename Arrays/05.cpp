// Linear search Algo
#include <iostream>
using namespace std;
int linearSearch(int arr[] ,int n, int key){
    // int n = sizeof(arr)/sizeof(int);
    for(int i=0; i<n; i++){
        if(arr[i]==key){
            return i;
        }
    }
    return -1;
}
int main(){
    int arr[] = {2,4,8,10,12,14,16};
    int n = sizeof(arr)/sizeof(int);
    cout<<linearSearch(arr,n, 10);
    return 0;
}