#include <iostream>
#include <string>
using namespace std;

int main() {
    //Links
    int num = 10; // 4 byte
    int &a = num; // 1 byte
    
    a = 15; //changes the value of the variable, which's adress is written into the variable
    cout << &num << " - " << num << endl;
    cout << &a << " - " << a << endl;
    
    // Pointers
    int val = 12; // 4 byte
    int* ptrval;
    ptrval = &val;
    
    *ptrval = 20;
    
    cout << &val << " - " << val << endl;
    cout << ptrval << " - " << *ptrval << endl;
    
    return 0;
}
