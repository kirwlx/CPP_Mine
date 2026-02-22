#include <iostream>

int main() {
    
    int number;
    number = 5;
   // std::cout << "First result: " << number << std::endl;
    
    number = -10;
    
    //std::cout << "Second result: " << number << std::endl;
    
    
    
    //Result
    int a;
    int b;
    std:: cout << "Enter the number 1:\n";
    std:: cin >> a; //To give a value through the console,a person is going to do this
    
    std:: cout << "Enter the number 2:\n";
    std:: cin >> b;
    
    std::cout << "Result: " << a << ", " << b << std::endl;
    
    /*TYPES OF DATA
     short - short integer     (-32k) - (32k) (2 bites)
     int - integer             (-2b)  - (2b)  (4 bites)
     long - big integer                       (8 bites)
     float - friction number
     double - double float
     char - used for symbols (use a ' not ")
     bool - logical thing (yes/no)
    */
    
    unsigned short num = 50000; //unsigned - kills all the negative numbers
    std::cout << num << std::endl;
    
    float num2 = 5.6743f;
    double num3 = 86.2345f;
    
    char sym = 'f';
    bool IsBobHappy = false;
    
    return 0;
}
