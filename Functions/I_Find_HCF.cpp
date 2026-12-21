#include<iostream>
using namespace std;

int hcf(int n, int m){

    int ans = 1;
    for(int i = 1; i <= n; i++){
        if(n % i == 0 && m % i == 0){
            ans = i;
        }
    }
    return ans;
}

int main(){

    int n, m;
    cin >> n >> m;
    


    int ans = hcf(n, m);
    cout << ans << endl;
}