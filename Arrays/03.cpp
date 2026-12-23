// Find minimum
#include <iostream>
using namespace std;
int minimum(int arr[], int size) {
    int mini = arr[0];
    for (int i = 0; i < size; i++) {
        if (arr[i] < mini) {
            mini = arr[i];
        }
    }
    return mini;
}
int main(){
    int arr[] = {1,2,3,2,10,11};
    cout<<minimum(arr ,6)<<endl;
    return 0;
}