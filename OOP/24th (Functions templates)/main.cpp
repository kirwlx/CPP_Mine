#include <iostream>
#include <string>
#include <cmath>

using namespace std;

template <typename T1, typename T2>
void print_arr(T1* arr, T2 len) {
    for (T2 i = 0; i < len; i++) {
        cout << *(arr + i) << " ";
        cout << endl;
    }
}


int main() {
    setlocale(LC_ALL, "uk_UA");
    int arr1[] = {1, 4, 6, 3, -4, 0};
    print_arr<int, int>(arr1, 6);

    float arr2[] = {1.7f, 4.6f, 6.7f, 3.23f, -4.5, 0.2f};
    print_arr <float, int> (arr2, 6);

    return 0;
}