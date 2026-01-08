#include <iostream>
#include <math.h>
#include <algorithm>   // for max_element
#include <numeric>     // for accumulate
#include <vector>      // for vector
using namespace std;
// good sequence = a no. should repeat no. of times equals to its no in sequence
// {1,3,4,2,4,3,3,2,4,4},{1},{}  are some examples of good sequence.
// Findings = minimum no. of elements need to be removed to make a good sequence from the given sequence.

int good_seq(vector<int> &arr){
    sort(arr.begin(),arr.end());
    int count = 0;
    for(int i=0;i<arr.size();){
        int repeat = 0 ;
        int num=arr[i];
        for(int k=0;k<arr.size();k++){
            if(arr[k]==arr[i])
            repeat++;
        }
        if(repeat!=arr[i]){
            if(repeat>arr[i]){
            count+= repeat-arr[i];

            }
            else
            count+=repeat;

        }

        i+=repeat;

    }
    return count;
}

int main(){
int n; // no of elements in the sequence
cin >> n;
vector<int> seq(n);
for(int i=0;i<n;i++){
    cin >> seq[i];
}
int min_num = good_seq(seq);
cout << min_num;
return 0;
}

