#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main(){
    string inputText;
    long long total = 0;
    
    ifstream readFile("input.txt");

    while(getline(readFile,inputText)){
        int max_volt_1 = 0;
        int max_volt_2 = 0;
        int biggest_volt = 0;
        int ret_volt = 0;
        cout << "inputText" << inputText<< endl;
           for(int i1 = 0; i1 < inputText.size() - 1; ++i1) {
                int max_volt_1 = 0;
                int max_volt_2 = 0;
                int volt_front = inputText[i1] - '0'; //convert char to int
                max_volt_1 = volt_front;
                for(int i2 = i1+1; i2 < inputText.size(); ++i2) {
                        int volt_back = inputText[i2] - '0'; //convert char to int
                        if (volt_back > max_volt_2){
                            max_volt_2 = volt_back;
                        }
                    }
                    //if we fint a bigger volt for the first volt, then set volt 1 as that 
                int test_volt = max_volt_1 * 10 + max_volt_2;
                if (ret_volt < test_volt) {
                    ret_volt= test_volt;
                }

            }
        // cout << "volt " << ret_volt << endl;
        total += ret_volt;
    }
    cout << "volt " << total << endl;
    return 0;
}


        // for(string::size_type i1 = 0; i1 < inputText.size() - 1; ++i1) {
        //     int volt1 = i1 - '0'; //convert char to int
        //     for(string::size_type i2 = inputText.size() ; i2 > 1; --i2) {
        //         //go backwards
                
        //         int volt_back = i2 - '0'; //convert char to int

        //         if (volt_back > max_volt_1 && i2 < inputText.size()){
        //             max_volt_1 = volt_back;
        //         } else if (volt_back > max_volt_2){
        //              max_volt_2 = volt_back;
        //         }
        //         //if we fint a bigger volt for the first volt, then set volt 1 as that 
  
        //     }
        
        //     int test_volt = max_volt_1 * 10 + max_volt_2;
        //     if (ret_volt < test_volt) {
        //         ret_volt= test_volt;
        //     }
             
        // }
        // go down each battery and if is bigger set as new 
