#include <iostream>
using namespace std;
int main() {
    int a; int b; int t;
    std::ios::sync_with_stdio(false);
    cin >> t;
    for(int i = 0; i < t; i++){
        cin >> a >> b;
        cout << a+b << "\n";
    }
}
