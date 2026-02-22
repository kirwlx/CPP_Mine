#include <iostream>

int funt() {
   //Умовні конструкції
    std::cout << "Enter number: ";
    int user_input = 0;
    std::cin >> user_input;
    
    bool isHappy = true;
    
    if(user_input >= 5 && !isHappy) {  // && - and    || - or
        std::cout << "Yes" << std::endl;
        
        if(user_input < 100){
            std::cout << "Number is less than 100" << std::endl;
        }
    }
    else if (user_input < 0){
        std::cout << "Number is negative" << std::endl;
    }
    else{
        std::cout << "The number is not specified ;(" << std::endl;
    }
    
    
    
    //Умовні конструкції - Switch case
    int a;
    std::cin >> a;
    
    switch (a) {
        case 5:
            std::cout << "Number is 5";
            break;
        case 8:
            std::cout << "Number is 8";
            break;
        case 10:
            std::cout << "Number is 10";
            break;
            
        default:
            break;
    }
    
    return 0;
}
