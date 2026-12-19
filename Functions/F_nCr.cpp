#include<iostream>
using namespace std;

long long factorial(int n){
    long long fact = 1;
    for(int i = n; i >= 1; i--){
        fact *= i;
    }
    return fact;
}

int main(){
    int n, r;
    cin >> n >> r;

    cout << factorial(n) / (factorial(r) * factorial(n-r));
}