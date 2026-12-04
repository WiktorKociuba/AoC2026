#include <bits/stdc++.h>
using namespace std;

const int MAXI = 3970;
string barcodes[MAXI];

int main(){
    cin.tie(0);cout.tie(0);ios_base::sync_with_stdio(0);
    for(int i = 0; i < MAXI; i++){
        cin >> barcodes[i];
    }
    int res = 0;
    bool flag = true;
    for(int i = 0; i < MAXI; i++){
        for(int len = 1; len < barcodes[i].size(); len++){
            flag = true;
            string substring = "";
            for(int j = 0; j < len; j++){
                substring.push_back('?');
            }
            for(int j = 0; j < barcodes[i].size();j++){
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
                cout << substring << '\n';
                break;
            }
        }
        if(!flag){
            res+=barcodes[i].size();
        }
    }
    cout << res;
}