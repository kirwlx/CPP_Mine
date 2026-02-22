#include <iostream>
#include <locale>

int main() {
    setlocale(LC_ALL, "uk_UA"); //the thing to add some languages
    /*
     you can comment
     on diff lines
     */
    std::cout << "Як справи?\n" ;
    std::cout << "World!"<< std::endl;
    
    return 0;
}
