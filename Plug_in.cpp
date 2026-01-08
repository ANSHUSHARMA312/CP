#include <iostream>
#include <math.h>
#include <algorithm>
#include <numeric>
#include <vector>

using namespace std;

void edit(vector<char> &arr){
    int i=0;
    while(i!=arr.size()){
        int k=1;
        for(;i+k<arr.size() && arr[i] == arr[i+k];){
            k++;
        }
        if(k>1){
            arr.erase(arr.begin()+i+1,arr.begin()+i+k);
        }
        i++;
    }
    
}
    

int main(){
    vector<char> str;
    char ch;
    while(cin.get(ch) && ch!= '\n'){
        str.push_back(ch);
    }
    edit(str);
    for(char c : str){
        cout << c;
    }
    return 0;
}
