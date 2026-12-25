// Pointer Arithmetic 4(Comaparison operator)
#include <iostream>
using namespace std;
int main(){
    int arr[] = {1,2,3,4,5,6,7};
    int *ptr1 = arr; 
    int *ptr2 = ptr1 + 3;

    cout<<(ptr2>ptr1)<<endl; //yes
    cout<<(ptr1>ptr2)<<endl;  //No
    return 0;
}