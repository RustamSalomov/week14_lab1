#include <iostream>
#include <fstream>
using namespace std;
int main() {
    ifstream input_file("input(problem9).txt");
    ofstream output_file("even(problem9).txt");
    int x;
    while (input_file >> x) {
        if (x%2==0) {
            output_file<<x<<" ";
        }
    }
    input_file.close();
    output_file.close();
    return 0;
}
