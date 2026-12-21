#include<iostream>
using namespace std;

long long ans(long long n){

        int cnt = 0;

        if(n == 0){
            return 1;
        }
        while (n > 0)
        {
            if(n%10 == 0){
            cnt++;
        }
        n = n/10;
        }  
        return cnt;
    }

int main(){

    long long n;
    cin >> n;

    int CntOfZero = ans(n);

    cout << CntOfZero << endl;
    
}