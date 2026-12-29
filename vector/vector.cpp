#include<iostream>
#include<string>
#include<vector>

using namespace std;

int main(){
    vector<int> n;
    int x;
    cin >> x;
    n.push_back(x);
    for (int i = 0; i < n.size(); i++){
        cout << "Hello : " << i << endl;
    }
    return 0;
}