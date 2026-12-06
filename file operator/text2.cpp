#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ifstream inFile;
    inFile.open("test.txt");

    if(!inFile.is_open())
    {
        cout << "open the file unsuccessfully, the file is not existent!\n";
        return 1;
    }

    string line;
    //concentrate it!
    //getline(inFile, str) will get the whole line in the file until to meet the \n
    //inFile >> val is just like cin, will avoid the ' ' or '\n'
    while (getline(inFile, line))
    {
        cout << line << '\n';
    }
    return 0;
}