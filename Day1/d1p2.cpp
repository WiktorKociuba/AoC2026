#include <bits/stdc++.h>
using namespace std;

const int MAXN = 2005;
int ids[MAXN];
int sums[1000];
int sumsSort[1000];

int main(){
    cin.tie(0);cout.tie(0);ios_base::sync_with_stdio(0);
    for(int i = 0; i < MAXN; i++){
        if(i<1000){
            sums[i] = 0;
            sumsSort[i] = 0;
        }
        cin >> ids[i];
    }
    for(int i = 0; i < MAXN; i++){
        sums[ids[i]]++;
        sumsSort[ids[i]]++;
    }
    sort(sumsSort,sumsSort+1000);
    for(int i = 0; i < 1000; i++){
        if(sumsSort[i] == 0){
            sumsSort[i] = 10000;
        }
    }
    sort(sumsSort,sumsSort+1000);
    int max1 = sumsSort[0],max2=sumsSort[1],max3=sumsSort[2];
    int res = 1;
    for(int i = 0; i < 1000; i++){
        if(sums[i]==max1 || sums[i]==max2||sums[i]==max3){
            res *= i;
        }
    }
    cout << res;
    return 0;
}