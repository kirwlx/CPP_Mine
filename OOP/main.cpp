#include <iostream>
#include <string>

using namespace std;

class Building {    //'private' makes the fields and methods only available within the class it was made in
private:            //'public' used to make fields and methods available within the class it was made and outside too
    int year;       //'protected' makes the fields available within the class they were made in and in the inheritor classes
    string type;
public:
    Building(int y, string t) { //Constructor
        set_data(y, t);
    }

    Building(string t) {
        type = t;
    }

    Building() {}

    void set_data(int year, string type) {
        if (year < 0) this->year = 1000; // 'This' Calls the field of the class
        else this->year = year;

        this->type = type;
    }

    void get_info() {
        cout << "Type: " << type << ". Year: " << year << endl;
    }

    ~Building() {
        cout << "The object has been deleted" << endl;
    }
};

int main() {
    setlocale(LC_ALL, "uk_UA");

    //Classes
    Building school(2001, "School");
    //school.type = "School";
    //school.year = 2001;
    //school.set_data(2001, "School");
    school.get_info();

    Building house("House");
    //house.type = "House";
    //house.year = 2011;
    house.set_data(2011, "House");
    house.get_info();


    return 0;
}
