#include <iostream>
#include <time.h>   //working with time

using namespace std;

//Calculator
int main() {
    srand(static_cast<unsigned int>(time(NULL))); //we turn the time off
    int result = 1 + rand() % 5; // from 1 to 5; it is the same all the time
    cout << result << endl;
    
    float num1, num2;
    
    cout << "Enter number 1: ";
    cin >> num1;
    
    cout << "Enter number 2: ";
    cin >> num2;
    
    char math;
    cout << "Enter a math symbol: "; // symbols: + - * /  etc.
    cin >> math;
    
   /* if(math == '+'){
        std::cout << "Result: " << num1 + num2 << std::endl;
    }else if( math == '-'){
        std::cout << "Result: " << num1 - num2 << std::endl;
    }else if( math == '*'){
        std::cout << "Result: " << num1 * num2 << std::endl;
    }else if( math == '/'){
        if(num2 == 0.0f) std::cout << "ERROR (DO NOT DIVIDE ON '0')" << std::endl;
        else std::cout << "Result: " << num1 / num2 << std::endl;
    }*/
    
    switch (math) {
        case '+': cout << "Result: " << num1 + num2 << endl; break;
        case '-': cout << "Result: " << num1 - num2 << endl; break;
        case '*': cout << "Result: " << num1 * num2 << endl; break;
        case '/':
            if(num2 == 0.0f) cout << "ERROR (DO NOT DIVIDE ON '0')" << endl;
            cout << "Result: " << num1 / num2 << endl;
            break;
        default: cout << "ERROR ERROR ERROR" << endl;
    }
    
    //Shorten things
    int a = 10;
    a += 5;     //a = a + 5;
    a *= 7;
    a++;        //a--;
    
    int b = 10, res;
    res = a % b;
    
    return 0;
}
