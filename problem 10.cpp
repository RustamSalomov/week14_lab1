#include <iostream>
#include <fstream>
#include <string>
using namespace std;
int main() {
    string line;
    getline(cin, line);
    ifstream input_file(line);
    char x;
    int count = 0;
    while (input_file.get(x)) {
        count++;
    }
    cout<<"The number of characters is "<<count<<endl;
    input_file.close();
    return 0;
}
