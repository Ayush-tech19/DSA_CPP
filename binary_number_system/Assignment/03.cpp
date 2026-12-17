#include <iostream>
#include <bitset>
using namespace std;

int main() {
    int a = 62;
    int b = 22;

    cout << bitset<7>(a + b) << endl;

    return 0;
}