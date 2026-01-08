#include <iostream>
#include<bits/stdc++.h>
using namespace std;
// Recalling Functions

void print() {
    cout << "Hello, world!" << endl;
}
int sum(int a,int b) {
    return a+b;
}


// NOW We r going to learn about pairs in STL
// pair is a container that holds two values of different data types
void explain_pair(){
    pair <int,char> p = {3,'C'};
    cout << p.first << " " << p.second << endl;
    pair <string,int> q = make_pair("anshu",6);
    pair <string,int> r = {"ravi",6};
    cout << q.first << " " << q.second << endl;
    pair <int,pair<string,int>> t = {4,{"ghd",7}};
    pair <int,int> arr[] = {{1,2},{1,2},{3,4}};
    cout << arr[2].second << endl;
}


// Now we will learn about Vectors in STL
// Vectors are similar to arrays but they are dynamic in size
// things to learn in vector:-
//  1) define it : vector<datatype> variable_name(size,initial_value)
//  2) insertion: push_back(), emplace_back()
//  3) traversal: iterator, for loop
// iterator is a pointer that points to the first element of the vector
// some basic commands of vector:
// ** v.size() : returns the size of the vector
// v.pop_back() : removes the last element of the vector
// v.clear() : removes all the elements of the vector
// ** v.begin() : returns an iterator pointing to the first element of the vector
// **v.end() : returns an iterator pointing right after the last element of the vector
// v.front() : returns the first element of the vector
// v.back() : returns the last element of the vector
// v.erase(v.begin()) . removes front element and shifts all elements to left
// v.erase(v.begin()+2) . removes element at index 2 and shifts all elements
void Explain_vectors(){
    vector <int> v; // empty vector size = 0,no elements
    // v.reserve(5)  . no reallocation, size is fixed to 5
    v.push_back(45);
    v.emplace_back(5);

// #include <algorithm>
// reverse(v.begin(), v.end());

    vector <pair<int,string>> is;
    is.push_back({4,"andha"});
    is.emplace_back(56,"sumit");
    
    vector <int> v2(5,24);;
    v2.emplace_back(67);
    // for(int i=0;i<v2.size();i++){
    //     cout << v2[i] << " ";
    // }

    // vector<int> :: iterator it = v2.begin();
    // for(;it!=v2.end();it++){
    //     cout << *(it) <<endl;
    // }
    for(auto it = v2.begin();it!=v2.end();it++){
        cout << *(it) <<endl;
    }
    // Insersion of Data in vectors
    vector <int> v3(3,10); // {10 10 10}
    v3.insert(v3.begin(),100); // {100 10 10 10}
    v3.insert(v3.begin()+1,2,200); // {100 200 200 10 10 10}
}

void explainList() {
list<int> ls;

ls.push_back(2); // {2}
ls.emplace_back(4); // {2, 4}

ls.push_front(5); // {5, 2, 4};
ls.emplace_front(); {2, 4};

// rest functions same as vector
// begin, end, rbegin, rend, clear, insert, size, swap, erase
}
// Deque in STL
void explainDeque() {

deque<int>dq;
dq.push_back(1); // {1}
dq.emplace back(2); // {1, 2}
dq.push_front(4); // {4, 1,2}
dq.emplace_front(3); // {3,4,1,2}

dq.pop_back(); // {3, 4, 1}
dq.pop_front(); // {4, 1}

dq.back();

dq.front();

// rest functions same as vector
// begin, end, rbegin, rend, clear, insert, size, swap

}

// Stack in STL
// Work on the principle of LIFO (Last In First Out)

void explainStack() {
stack<int> st;
st.push(1); // {1}
st.push(2); // {2, 1}
st.push(3); // {3, 2, 1}
st.push(3); // (3, 3, 2, 1}
st.emplace(5); // (5, 3, 3, 2, 1)
cout << st.top(); // prints 5 " ** st[2] is invalid *"
st.pop(); // st looks like {3, 3, 2, 1)
cout << st.top(); // 3

cout << st.size(); // 4
cout << st.empty();

stack<int>st1, st2;
st1.swap(st2);
}
// Queue in STL
// Work on the principle of FIFO (First In First Out)
void explainQueue() {
queue<int> q;
q.push(1); // {1}
q.push(2); // {1, 2}
q.emplace(4); //{1, 2, 4}

q.back() += 5

cout << q.back(); // prints 9

// Q is {1, 2, 9}
cout << q.front(); // prints 1

q.pop(); // {2, 9}

cout << q.front(); // prints 2

// size swap empty same as stack
}

// Priority Queue in STL
// By default it is a max heap . Max Char,int lexicographical order it will be there.
// push,top,pop.
void explainPQ() {
priority_queue<int>pq;

pq.push(5); // {5}
pq.push(2); // {5, 2}
pq.push(8); // {8, 5, 2}
pq.emplace(10); // {10, 8, 5, 2}
cout << pq.top(); // prints 10

pq.pop(); // {8, 5,2}

cout << pq.top(); // prints 8

// size swap empty function same as others

// Minimum Heap
priority_queue<int, vector<int>, greater<int>> pq;
pq.push(5); // {5}
pq.push(2); // {2, 5}
pq.push(8); // {2, 5, 8}
pq.emplace(10); // {2, 5, 8, 10}

cout << pq.top(); // prints 2

}

// set in STL 
// Remember two things about it: sorted,unique elements.
void explainSet() {
    set<int> s;
    s.insert(1); // {1}
    s.emplace(2); // {1,2}
    s.emplace(2); // {1,2}
    s.emplace(4); // {1,2,4}
    s.insert(3); // {1,2,3,4}
    // Functiomality of insert in vector
    // cam be used atso, that only increases
    // efficiency

    // begin(), end(), rbegin(), rend(), sizet),
    // empty() and swap[) are same as those of above

    // {1, 2, 3, 4, 5}
    auto it = st.find(3);

    // {1, 2, 3, 4, 5}
    auto it = st.find(6);

    // {1, 4, 5)
    st.erase(5); // erases 5 // takes logarithmic tame

    int cnt = st.count(1);
}
int main() {
    // print();
    // int s = sum(4,5);
    // cout << s;
    //explain_pair();
    Explain_vectors();
    return 0;
}

