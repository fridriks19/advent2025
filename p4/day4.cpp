#include <iostream>
#include <fstream>
#include <string>
#include <vector>
using std::cout;
using std::endl;
using std::cin;
using std::string;
using std::vector;
using std::ifstream;

int main(){
    string inputText;
    long long total = 0;
    vector<string> v;
    int line_count = 0;
    string nextLine;
    ifstream readFile("input.txt");
    ifstream redFile2("input.txt");
    int neighbors = 0;
    bool stillneigh = true;
    while(getline(readFile,inputText)){
        v.push_back(inputText);
        // getline(redFile2,nextLine,'\n');
        // cout << "next" << nextLine;
        // cout << " input" << inputText;
        // for (int i = 0; i < inputText.size(); i++){
        //     cout << "_" << inputText[i];
        // }
        

        cout << endl;
        line_count += 1;
    }
    cout << "volt " << total << endl;
    while (stillneigh){
        stillneigh = false;
        for (int i = 0; i < v.size(); i++){
            for ( int j=0; j < v[i].size(); j++){
                cout << v[i][j] << " " << endl;
                neighbors = 0;
                if( v[i][j] =='@'){
                if (i<= 0){
                    if (j <= 0){
                        if (v[i][j+1] == '@'){neighbors += 1;}
                        if (v[i+1][j] == '@'){neighbors += 1;}
                        if (v[i+1][j+1] == '@'){neighbors += 1;}
                    }else if (j >= v[i].size()){
                        if (v[i][j-1] == '@'){neighbors += 1;}
                        if (v[i+1][j-1] == '@'){neighbors += 1;}
                        if (v[i+1][j] == '@'){neighbors += 1;}
                    }else{
                        if (v[i][j-1] == '@'){neighbors += 1;}
                        if (v[i][j+1] == '@'){neighbors += 1;}
                        if (v[i+1][j-1] == '@'){neighbors += 1;}
                        if (v[i+1][j] == '@'){neighbors += 1;}
                        if (v[i+1][j+1] == '@'){neighbors += 1;}
                    }
                }else if(i >= line_count - 1){
                    if (j <= 0){
                        if (v[i-1][j] == '@'){neighbors += 1;}
                        if (v[i-1][j+1] == '@'){neighbors += 1;}
                        if (v[i][j+1] == '@'){neighbors += 1;}
                    }else if (j >= v[i].size()){
                        if (v[i-1][j-1] == '@'){neighbors += 1;}
                        if (v[i-1][j] == '@'){neighbors += 1;}
                        if (v[i][j-1] == '@'){neighbors += 1;}
                    }else{
                        if (v[i-1][j-1] == '@'){neighbors += 1;}
                        if (v[i-1][j] == '@'){neighbors += 1;}
                        if (v[i-1][j+1] == '@'){neighbors += 1;}
                        if (v[i][j-1] == '@'){neighbors += 1;}
                        if (v[i][j+1] == '@'){neighbors += 1;}
                    }
                }else{
                    if (j <= 0){
                        if (v[i-1][j] == '@'){neighbors += 1;}
                        if (v[i-1][j+1] == '@'){neighbors += 1;}
                        if (v[i][j+1] == '@'){neighbors += 1;}
                        if (v[i+1][j] == '@'){neighbors += 1;}
                        if (v[i+1][j+1] == '@'){neighbors += 1;}
                    }else if (j >= v[i].size()){
                        if (v[i-1][j-1] == '@'){neighbors += 1;}
                        if (v[i-1][j] == '@'){neighbors += 1;}
                        if (v[i][j-1] == '@'){neighbors += 1;}
                        if (v[i+1][j-1] == '@'){neighbors += 1;}
                        if (v[i+1][j] == '@'){neighbors += 1;}
                    }else{
                        if (v[i-1][j-1] == '@'){neighbors += 1;}
                        if (v[i-1][j] == '@'){neighbors += 1;}
                        if (v[i-1][j+1] == '@'){neighbors += 1;}
                        if (v[i][j-1] == '@'){neighbors += 1;}
                        if (v[i][j+1] == '@'){neighbors += 1;}
                        if (v[i+1][j-1] == '@'){neighbors += 1;}
                        if (v[i+1][j] == '@'){neighbors += 1;}
                        if (v[i+1][j+1] == '@'){neighbors += 1;}
                    }
                }
                cout << "neigh " << neighbors << endl;
                if (neighbors < 4){
                    stillneigh = true;
                    v[i][j] = '.';
                    total += 1;
                }
                }
            
        

            }

            cout<<"line "<< i<<" tota: " << total<< endl;
        }

    }
    for (int i = 0; i < v.size(); i++)
        cout << v[i] << endl;


    return 0;
}
