#include <iostream>
using namespace std;
int main() {
    int t;
    std::ios::sync_with_stdio(false);
    cin.tie(0);
    cin >> t;
    for(int i = 0; i < t; i++){
        for(int j = 0; j < i+1; j++){
            cout << "*";
        }
        cout<<"\n";
    }
}
