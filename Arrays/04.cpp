// Arrays are pass by refrence
#include <iostream>
using namespace std;
void printElement(int arr[] , int size){
    arr[0] = 1000;
    cout<<arr[0]<<endl;
}
int main(){
    int num[] = {1,2,3};
    printElement(num ,3);
    cout<<num[0];
    return 0;
}
// output 
// 1000
// 1000
// Shows that array are passed by refrence