#include <iostream>
#include <fstream>
using namespace std;
int main() {
    ifstream input_file("input(problem1).txt");
    int x, sum=0;
    while (input_file >> x) {
        sum += x;
    }
    cout << sum << endl;
    input_file.close();
    return 0;
}