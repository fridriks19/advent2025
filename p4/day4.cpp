#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main(){
    string inputText;
    long long total = 0;

    ifstream readFile("testinput.txt");

    while(getline(readFile,inputText)){
        cout << "inputText" << inputText<< endl;
    }
    cout << "volt " << total << endl;
    return 0;
}
