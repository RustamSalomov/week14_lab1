#include <iostream>
#include <fstream>
#include <string>
using namespace std;
int main() {
    string line;
    ifstream inputFile("source(problem6).txt");
    ofstream outputFile("copy(problem6).txt");

    while (!inputFile.eof()) {
        getline(inputFile, line);
        outputFile << line;
    }
    inputFile.close();
    outputFile.close();
    return 0;

}
