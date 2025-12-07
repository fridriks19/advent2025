#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main(){
    string inputText;
    int dial = 50;
    int inpint =0;
    int pass = 0;
    int dial_prev = 50;

    ifstream readFile("input.txt");

    while(getline(readFile,inputText)){
        inpint = stoi(inputText.substr(1,inputText.size()));
        if (inpint > 100){
            double x = inpint / 100;
            static_cast <int> (std::floor(x));
            pass += x;
            inpint = inpint - (100 * x);
        }

        cout <<"input "<< inputText<< endl;
        if (inputText.at(0) == 'R'){
            dial += inpint;
            if (dial > 99){
                dial -= 100;
                if (dial_prev != 0){
                  pass += 1;
                }
            }   else if (dial == 0){
                pass += 1;
            }
             dial_prev = dial;
        }

        if (inputText.at(0) == 'L'){
            dial -= inpint;
            if (dial < 0){
                dial += 100;
                if (dial_prev != 0){ //used for when we ended at zero last time and are going under or over
                  pass += 1;
                }
            } else if (dial == 0){
                pass += 1;
            }
             dial_prev = dial;
        }
        cout << "dial " << dial << endl;
        cout << "pass" << pass<< endl;
     //This was needed for part 1 
        // if (dial == 0){
        //     pass += 1;
        // }
    }
    cout << "pass" << pass<< endl;
    return 0;
}