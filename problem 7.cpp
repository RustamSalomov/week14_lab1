#include <iostream>
#include <fstream>
using namespace std;
int main() {
    int x;
    cin>>x;
    ofstream my_file("log.txt", ios::app);
    my_file<<" "<<x<<" ";
    my_file.close();
    return 0;
}
