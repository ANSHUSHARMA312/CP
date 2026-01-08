#include <iostream>
#include <math.h>
#include <algorithm>   // for max_element
#include <numeric>     // for accumulate
#include <vector>      // for vector
using namespace std;
int main(){
    int n;
    cin >> n;
    vector<int> v;
   // string q;
    for(int i=0;i<n;i++){
        string q;
        cin >> q;
                                        
    if(q =="tofront"){
        int m;
        cin >> m;
        v.insert(v.begin(),m);
    }
    else if(q=="front"){
        if(v.empty()){
        cout << "No job for Ada?" << "\n";
        continue;
        } 
        cout << v.front();
        cout << "\n";
        v.erase(v.begin());
    }

    else if(q == "back"){
        if(v.empty()){
        cout << "No job for Ada?" << "\n";
        continue;
        }
        cout << v.back();
        cout << "\n";
        //v.erase(v.end()); wrong
        v.pop_back();
    }

    else if(q == "push_back"){
        int m;
        cin >> m;
        v.push_back(m);
    }

    else if(q == "reverse"){
        reverse(v.begin(),v.end());
    }
    //when input is back/front but vector is empty
    

    }
    return 0;
}
