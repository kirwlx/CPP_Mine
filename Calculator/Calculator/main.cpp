#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main( ) {
    
    float a;
    cout << "Enter the number" << endl;
    cin >> a;
    
    float b;
    cout << "Enter the second number" << endl;
    cin >> b;
    
    string oper;
    cout << "What will be the operation?" << endl;
    cin >> oper;
    
    
    if (oper == "+")
        cout << "Your result is " << a + b <<endl;
    else if ( oper == "-")
        cout << "Your result is " << a-b << endl;
    else if (oper == "*")
        cout << "Your result is " << a*b << endl;
    else if (oper == "/")
        cout << "Your result is " << a/b << endl;
    
    return 0;
}
