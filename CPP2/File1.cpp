#include <iostream>
#include <fstream>
using namespace std;
int main()
{
    // ofstream File1("file1.txt");
    // File1 << "Hii ! This is the Contents of File 1 and this is the text File of File 1. Read this ....." ;
    ifstream ReadFile1("file1.txt");
    string readText;

    while(getline(ReadFile1,readText)){
        cout << readText;
    }

    ReadFile1.close();
    return 0;
}