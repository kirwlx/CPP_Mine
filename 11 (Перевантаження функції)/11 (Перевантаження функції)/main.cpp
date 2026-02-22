#include <iostream>
#include <string>
using namespace std;

void print(string word){
    cout << word << endl;
}

void print(int word){
    cout << word << endl;
}

void print(float word){
    cout << word << endl;
}

void mult(int a, int b ){
    int res = a*b;
    print(res);
}

void mult(int a, int b, int c){
    int res = a*b*c;
    print(res);
}

void mult(float a, float b, float c){
    float res = a*b*c;
    print(res);
}

int main(int argc, const char * argv[]) {
    //Function overload
    
    print(7);
    mult(6, 5);
    mult(6, 5, 3);
    mult(6.5f, 5.4f, 1.7f);
    return 0;
}
