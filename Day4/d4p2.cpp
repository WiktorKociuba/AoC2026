#include <bits/stdc++.h>
using namespace std;

const long long MAXI = 1;
string barcodes[MAXI];

int main(){
    cin.tie(0);cout.tie(0);ios_base::sync_with_stdio(0);
    barcodes[0] = "";
    for(long long i = 0; i < 3970; i++){
        string temp;
        cin >> temp;
        barcodes[0]+=temp;
    }
    long long res = 0;
    bool flag = true;
    for(long long i = 0; i < MAXI; i++){
        for(long long len = 1; len < barcodes[i].size(); len++){
            flag = true;
            string substring = "";
            for(long long j = 0; j < len; j++){
                substring.push_back('?');
            }
            for(long long j = 0; j < barcodes[i].size();j++){
                if(barcodes[i][j] != '?'){
                    if(substring[j%len] == '?'){
                        substring[j%len] = barcodes[i][j];
                    }
                    else if(barcodes[i][j]!=substring[j%len]){
                        flag = false;
                        break;
                    }
                }
            }
            if(flag){
                res+=substring.size();
                break;
            }
        }
        if(!flag){
            res+=barcodes[i].size();
        }
    }
    cout << res;
}