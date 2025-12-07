#include <iostream>
#include <fstream>
#include <string>
#include <sstream> 
#include <vector>
using namespace std;

int main(){
    string inputText;

    ifstream readFile("testinput.txt");

    long long invalid = 0;

    while(getline(readFile,inputText,',')){
        string substr;
        vector<string> inputs;
        istringstream ss(inputText);

        //get individual substrings of ranges
        while (ss.good()){
          getline(ss,substr,'-');
          inputs.push_back(substr);
        }
        cout << "----" <<inputs[0] << "-" << inputs[1] << endl;
        for (long long i = stoll(inputs[0]); i <= stoll(inputs[1]); i++){
            string s = to_string(i);
            string half = s.substr(0, s.length()/2);
            string otherHalf = s.substr(s.length()/2);
            // cout << "first half " << half << "second half " << otherHalf << endl;
            if (half == otherHalf){
                // cout << "MATCHING PAIR " << s << endl;
                invalid += i;
            }
           
        };
        // std::string half = s.substr(0, s.length()/2);
        // std::string otherHalf = s.substr(s.length()/2);
        cout << "invalid total " << invalid << endl;
    }
    cout << "invalid total " << invalid << endl;
    return 0;
}