#include <iostream>
#include <fstream>
#include <string>
#include <sstream> 
#include <vector>
using namespace std;

int main(){
    string inputText;

    ifstream readFile("input.txt");
    bool find_range = true;
    long long fresh_count = 0;
    vector<string> ranges;
    vector<long long> nums;

    while(getline(readFile,inputText)){

        //get individual substrings of ranges
        if (inputText == ""){
            find_range = false;
        }

        if(find_range) {
            ranges.push_back(inputText);
        }else if (inputText != ""){
            nums.push_back(stoll(inputText));
        }
    }
    for (long long j=0; j < nums.size(); j++){
        bool is_fresh = false;
        for (int i = 0; i < ranges.size(); i++){
            string substr;
            vector<string> inputs;
            istringstream ss(ranges[i]);
            while (ss.good()){
                getline(ss,substr,'-');
                inputs.push_back(substr);
            }
            if (nums[j] >= stoll(inputs[0]) && nums[j] <= stoll(inputs[1])){
                cout << nums[j] <<"is fresh in range :" << ranges[i] << endl;
                is_fresh = true;
                break;
            }
        }



        if (is_fresh){
            cout << nums[j] << endl;
            fresh_count += 1;
        }
    }

    cout << "invalid total " << fresh_count << endl;
    return 0;
}