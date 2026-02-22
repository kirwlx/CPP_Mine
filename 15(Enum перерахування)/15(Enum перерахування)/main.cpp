#include <iostream>
#include <string>
using namespace std;

enum Options{
    open = 4,
    close = 1,
    vait,
    del = 10
};

struct File { //структура, ми можемо застосовувати все що тут для обʼєктів
    float weight;
    string name;
    Options options;
};

int main()
{
    setlocale(LC_ALL, "uk_AU");

    // Enum
    File my_file;
    my_file.weight = 125.6f;
    my_file.name = "text.txt";
    my_file.options = Options::close;
    
    if(my_file.options == Options::close){
        cout << "the file is closed" << endl;
    }
    cout << my_file.options << endl;

    return 0;
}
