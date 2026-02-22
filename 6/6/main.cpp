#include <iostream>
using namespace std;

int main() {
    setlocale(LC_ALL, "uk_UA");
    //Arrays
    int nums[3]; //3 elements in this array
    nums[0] = 5;
    nums[1] = 15;
    nums[2] = 25;
    
    nums [0] = 45;
    nums [0] +=10;
    
    //cout << "El: " << nums[0] << endl;
    
    float nums2[3] = { 5.35f, 6.3f, 6.456f };
    // nums2[3] = 5.3f;
    //cout << "El: " << nums2[0] << endl;
    
    for(int i = 0; i < 4 ; i++){
        cout << "El: " << nums[i] << endl;
    }
    
    return 0;
}
