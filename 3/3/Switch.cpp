//Умовні конструкції - Switch case

#include <iostream>

int main(){
    int a;
    std::cin >> a;

    switch (a) {  //тільки на співпадіння, і тільки 1ну змінну
        case 5:
            std::cout << "Number is 5" << std::endl;
            break;
        case 8:
            std::cout << "Number is 8" << std::endl;
            break;
        case 10:
            std::cout << "Number is 10" << std::endl;
            break;
        default:         // equals to 'else'
            std::cout << "Number is not specified" << std::endl;
            break;
    }

    return 0;
    
}

