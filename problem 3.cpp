#include <iostream>
#include <fstream>
using namespace std;
int main() {
    ifstream input_file("numbers.txt");
    int x, largest = 0;
    while (input_file >> x) {
        if (x > largest) {
            largest = x;
        }
    }
    cout << largest << endl;
    input_file.close();
    return 0;
}
