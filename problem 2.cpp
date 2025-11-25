#include <iostream>
#include <fstream>
#include <string>
using namespace std;
int main() {
    string text;
    cout << "Enter a message: ";
    getline(cin, text);
    ofstream out("message.txt");
    if (!out) {
        cout << "Error opening file!" << endl;
        return 1;
    }
    out << text;
    out.close();
    return 0;
}

