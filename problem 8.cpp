#include <iostream>
#include <fstream>
#include <string>
using namespace std;
int main() {
    ifstream my_file("text.txt");
    string line;
    int count = 0;
    while (getline(my_file, line)) {
        count++;
    }
    cout << count << endl;
    my_file.close();
    return 0;
}
