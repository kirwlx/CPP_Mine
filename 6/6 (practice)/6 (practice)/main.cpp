#include <iostream>
using namespace std;
int main() {
    setlocale(LC_ALL, "uk_UA");
    // Practice work with arrays
    int nums[4];
    
    for (int i = 0; i < 4; i++){
        cout << "Enter the number: ";
        cin >> nums[i];
    }
    cout << endl;
    int summ = 0;
    int min = nums[0];
    for (int i = 0; i < 4; i++){
        summ += nums[i];
        if (nums[i] < min){
            min = nums[i];
        }
    }
    cout << "Summ: " << summ << endl;
    cout << "Min: " << min << endl;
    
    for (int i = 0; i < 4; i++){
        cout << "Element [" << i << "] = " << nums[i] << endl;
    }
    cout << endl;
    
    //Three-dimensional arrays and more
    int matrix[3][2] = {
        {4, 6},
        {2, -5},
        {5, 6}
    };
    matrix[0][0] = 5;
    
    cout << "The ARRAY: " << endl;
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 2; j++){
            cout <<  matrix[i][j] << " ";
        }
        cout<<endl;
    }
    
    return 0;
}
