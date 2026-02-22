#include <iostream>

using namespace std;

int main() {
    srand(static_cast<unsigned int>(time(nullptr)));
    setlocale(LC_ALL, "uk_UA");
    //Practical project
    
    int rand_num = 1 + rand() % 10;
    bool isStop = false;
    int user_num;
    
    do{
        cout << "Enter the number: ";
        cin >> user_num;
        if(user_num != rand_num){
            cout << "Number is incorrect" << endl;
        }else{
            isStop = true;
        }
    } while(!isStop);
    cout << "YOU WON!!!" << endl;

    return 0;
}
