#include <iostream>
#include <string>
#include <sstream>
#include <iomanip>
#include <fstream>
using namespace std;

int main(){
    ifstream fin("scores.txt");
    if(!fin){
        cout << "Error opening file." << endl;
        return 1;
    }
    string line;
    while(getline(fin, line)){
        istringstream iss(line);
        string name;
        iss >> name;
        int totalScore = 0;
        int count = 0;
        int score;
        while(iss >> score){
            totalScore += score;
            count++;
        }
        if(count > 0){
            double average = static_cast<double>(totalScore) / count;
            cout << name << " " << count << " " << fixed << setprecision(1) << average << endl;
        }else{
            cout << name << " 0 0.0" << endl;
        }
    }
    fin.close();
    return 0;
}