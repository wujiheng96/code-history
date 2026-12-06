#include <iostream>
#include <fstream>
using namespace std;

int main() {
    //1.create a out stream which is used to wirte in file
    ofstream outFile;

    //2.open a file: if the file is not existent -> create a file; existent -> clear the file
    //if add the ios::app, the next operator will not clear the data which is store last time
    outFile.open("test.txt", ios::app); 

    //3.judge is not the file open failed
    if(!outFile.is_open()) {
        cout << "open the file fail unsuccessfully!\n";
        return 1;
    }

    //4.just like cout to write data in the file
    outFile << "Hello world\n";
    outFile << "123" << endl;
    outFile << "1243.34\n";

    //5.close the file
    outFile.close();
    cout << "writing successfully!" << endl;
    return 0;
}