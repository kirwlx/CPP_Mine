#include <iostream>

using namespace std;

int main(int argc, const char * argv[]) {
    // Cycles     for / while / do while
    
    /*
    //FOR
    for(int i = 100; i > 25; i-= 15){
        cout << "Element: " << i << endl;
    }
    
    //WHILE
    float j = 100.0f;
    while(j >= 10){ // only umova
        cout << "Element: " << j << endl;
        j /= 2;
    }
    
    //DO WHILE
    int i = 100;
    do{                 // it will 100% work once, and only then it will do the other part of the cycle
        cout << "Element: " << i << endl;
        i++;
    } while(i < 100);
     */
    
    
    for (int i = 1; i <= 10; i++){
        if(i == 8){
            break;  //gets you out of the cycle (not only)
        }
        if( i% 2 == 0){
            continue;  //only skips 1 round
        }
        
        cout << "El: " << i << endl;
    }
    
    return 0;
}
