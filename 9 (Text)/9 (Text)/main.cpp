#include <iostream>
#include <string>

using namespace std;
int main() {
    setlocale(LC_ALL, "uk_UA");
    // Text
    
    char word[] = "Hi!";//{'H', 'i', '!'};
    cin.getline(word, 4);
    for (int i = 0; i < 3; i++)
        cout << word[i];
    cout<<endl;
    
    string words = "Hello world! Як справи?";
    cin >> words;
    words[0] = 'H';
    cout << words;
    
    cout<<endl;
    return 0;
}
