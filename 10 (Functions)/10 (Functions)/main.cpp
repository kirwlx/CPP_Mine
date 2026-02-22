#include <iostream>
#include <string>

using namespace std;

void print(string word){ //We can replace 'cout' with that
    cout << word << endl;
}

int summa(int a, int b){
    int res = a+b;
    cout << res << endl;
    
    return res;
}

int main() {
    setlocale(LC_ALL, "uk_UA");
    //Functions
    
    print("Hello");
    
    string words = "";
    cin >> words;
    print(words);
    
    print("word");
    
    int res = summa(6, 8);
    int res2 = summa(60, 8);
    
    if (res > res2) cout << res;
    else cout << res2;
    
    return 0;
}
