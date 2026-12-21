// Largest number in an array
#include <iostream>
using namespace std;
int maximum(int arr[] ,int size){
    int maxi = arr[0];
    for(int i=0 ;i<size; i++){
        if(arr[i]>maxi){
            maxi = arr[i];
        }
    }
    return maxi;
}
int main(){
    int arr[] = {1,2,3,2,10,11};
    cout<<maximum(arr ,6)<<endl;
    return 0;
}