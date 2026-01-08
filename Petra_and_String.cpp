//Petya and String
#include <iostream>
#include <string.h>
#include <vector>
using namespace std;
int compare_string(string a, string b){
    for(int i=0;i<a.size();i++){
        
        if(a[i]>b[i])
        return 1;
        else if(a[i]<b[i])
        return -1;
    }

return 0;
}

int main(){
    string first, second; 
    cin >> first  >> second;
    int result = compare_string(first,second);
    cout << result ;
    return 0;
}