#include <iostream>
#include <string>

using namespace std;

void divide(float a, float b)
{
    if (b == 0.0) throw 0; // it is better to throw the number, not string, or smth like that
    else cout << (a / b);
}

int main()
{
    setlocale(LC_ALL, "uk_UA");

    // Exclusions
    float num;
    cout << "Enter a number: ";
    cin >> num;
    try {
        divide(5.6f, num);
    }
    catch (int error) {
        if (error == 0) cout << "Division by zero" << endl;
    }
    return 0;
}
