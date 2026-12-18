// Basic pointer concepts in C++14
#include <iostream>
using namespace std;
int main(){
    int a = 10; //integar variable 
    int *ptr = &a;  //ptr variable
    int **pptr = &ptr; //ptr to ptr varaible
    cout<<&a<<"="<<ptr<<endl;
    cout<<&ptr<<"="<<pptr<<endl;
    return 0;

}