#include <iostream>
using namespace std;
int main() {

    setlocale(LC_ALL, "uk_UA");
    //Dynamic memory
    
    int* nums = new int[3] {6, 3, 9}; //4 bytes * 3 variables = 12 bytes
    nums[0] = 45;
    cout << nums[0] << endl;
    
    delete[] nums;
    
    cout << "Result: " << nums[0] << endl;
    
    return 0;
}
