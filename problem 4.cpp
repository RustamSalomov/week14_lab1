#include <iostream>
#include <fstream>
using namespace std;
int main() {
    ofstream output_file("count.txt");
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++) {
        output_file << i << " ";
    }
    output_file.close();
    return 0;
}
