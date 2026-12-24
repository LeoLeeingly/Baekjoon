#include <iostream>
using namespace std;
int main() {
    int n; int cnt = 0;
    std::ios::sync_with_stdio(false);
    cin >> n;
    for(int i = 0; i <= n; i++){
        cnt = cnt + i;
    }
    cout << cnt;
}
