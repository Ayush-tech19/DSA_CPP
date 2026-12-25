// Pointer Arithmetic 3(using Addition and substraction )
#include <iostream>
using namespace std;
int main(){
    int arr[] = {1,2,3,4,5,6,7};
    int *ptr1 = arr; //1 value un arr
    // cout<<*ptr1;<<endl; 
    int *ptr2 = ptr1 + 3;  //12 bytes(4 value in arr)

    cout<<ptr2<<endl;
    cout<<ptr1<<endl;

    cout<<ptr2-ptr1<<endl;
    return 0;

}