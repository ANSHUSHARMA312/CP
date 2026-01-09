//Tom riddle's diary

#include <iostream>
#include <vector>

using namespace std;

void riddle_solve(vector<vector<char>> &names, int n) {
    for (int i = 0; i < n; i++) {
        bool found = false;

        for (int j = 0; j < i; j++) {
            if (names[i] == names[j]) {
                found = true;
                break;
            }
        }

        if (found)
            cout << "Yes\n";
        else
            cout << "No\n";
    }
}


int main(){
int n;
cin >> n;
cin.get(); // to consume the newline character after integer input
vector<vector<char>> names(n);
for(int i=0;i<n;i++){
	char ch;
	int j=0;
	while(cin.get(ch) && ch!='\n'){
		names[i].push_back(ch);
		j++;
	}
}
riddle_solve(names, n);
return 0;
}