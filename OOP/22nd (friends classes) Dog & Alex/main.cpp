#include <iostream> // for input/output
#include <string>
#include <cmath>


using namespace std;

class Person;
class Dog {

public:
    int health = 100;
    friend class Person; // gives the full access to everything in the class only for friends
    friend class Dog;
};

int damage;
int heal;
class Person {
public:
    void Damage(Dog &dog) {
        if (dog.health - damage > 0) {
            dog.health -= damage;
            cout << "DAMAGE to the dog: " << damage << "%" << endl;
            cout << "XP: " << dog.health << "%" << endl;
        }else {
            dog.health = 0;
            cout << "The dog is dead." << endl;
        }

    }
    void Heal(Dog &dog) {
        if (dog.health <= 100 && heal <= 100 - dog.health) {
            dog.health += heal;
            cout << "The dog HEALED by " << heal<< "%" << endl;
            cout << "XP: " << dog.health << "%" << endl;
        }else {
            dog.health = 100;
            cout << "The dog HEALED by " << heal<< "%" << endl;
            cout << "XP: " << dog.health << "% "<< endl;
        }

    }
    void Kill(Dog &dog) {
        dog.health = 0;
        cout << "The god was KILLED x~x " << endl;
    }
};

int main() {
    setlocale(LC_ALL, "uk_UA");
    //Friends classes
    Dog skubby;
    Person alex;


    while (skubby.health > 0) {
        cout << "What do you want to do with that dog? ";
        string action;
        cin >> action;
        if (action == "Damage" or action == "damage" or action == "-") {
            cout << "How much of damage? ";
            cin >> damage;
            alex.Damage(skubby);
        }else if (action == "Heal" or action == "heal" or action == "+") {
            cout << "How much of heal? ";
            cin >> heal;
            alex.Heal(skubby);
        }else if (action == "Kill") {
            alex.Kill(skubby);
        }else {
            cout << "Invalid action!" << endl;
        }
    }




    return 0;
}