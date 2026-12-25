// Pointer Arithmetic 3(using Addition and substraction of constants in arrays)
#include <iostream>
using namespace std;
void printNum(int *arr , int n){
    for(int i=0; i<n; i++){
        cout<<*arr<<endl;
        arr = arr+1;
    }
}
int main(){
    int nums[] = {1,2,3,4,5};
    int n = sizeof(nums)/sizeof(int);
    printNum(nums , n);
    return 0;
}