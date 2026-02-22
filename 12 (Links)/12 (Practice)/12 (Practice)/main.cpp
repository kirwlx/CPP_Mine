#include <iostream>
#include <string>

using namespace std;

void minimal(int* arr, int len){ //20 byte + 4 byte
    int min = *arr;
    for(int i = 0; i < len; i++){
        if(min > *(arr + i)){
            min = *(arr + i);
        }
    }
    cout << "Minimal: " << min << endl;
}

int main() {
    // Practice
    
    int nums[] = {5,6,4,-2,0}; //4*5 = 20 byte
    minimal(nums, 5);
    
    return 0;
}
