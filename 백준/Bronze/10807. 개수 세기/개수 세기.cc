#include <iostream>
#include <string>

void ex3() {
    int i;
    for (int i = 1; i <= 10; i++) {
        std::cout << i << std::endl;
    }
    while (i<10) {
        std::cout << i << std::endl;
        i+= 1;
    }
}

void ex1(){
    float a = 0.1;
    float b = 0.2;
    float c = a+b;
    printf("%f",c);
}

void sol25304() {
    int x, n,a,b;
    std::cin >> x;
    std::cin >> n;
    int total = 0;
    for (int i = 1; i <= n; i++) {
        std::cin >> a;
        std::cin >> b;
        total += a*b;
    }
    if (total == x) {
        std::cout << "Yes";
    }
    else {
        std::cout << "No";
    }
}

void sol1008() {
    double a,b;
    std::cin >> a >> b;
    double k = a/b;
    printf("%.13llf",k);
}


void sol10807() {
    int n = 10;
    std::cin >> n;
    int arr[105];
    for (int i = 1; i <= n; i++) {
        std::cin >> arr[i];

    }
    int k;
    std::cin >> k;
    int cnt = 0;
    for (int i = 1; i <= n; i++) {
        if (arr[i] == k) {
            cnt++;
        }
    }
    std::cout << cnt;
}
int main() {
    sol10807();
}
