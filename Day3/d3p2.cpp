#include <bits/stdc++.h>
using namespace std;

const int MAXI =141; 
const int first = 179;
char mapa[500][500];
vector<pair<int,int>> positions;

int main(){
    cin.tie(0);cout.tie(0);ios_base::sync_with_stdio(0);
    for(int i = 0; i < 500; i++){
        for(int j = 0; j < 500; j++){
            mapa[i][j] = '.';
        }
    }
    for(int i = first; i < first+MAXI; i++){
        for(int j = first; j < first+MAXI; j++){
            cin >> mapa[i][j];
            if(mapa[i][j]=='#'){
                positions.push_back({i,j});
            }
        }
    }
    int res = 0;
    for(int i = 0; i < positions.size(); i++){
        int x = positions[i].first;
        int y = positions[i].second;
        for(int len = 1; len < 141; len++){
            for(int clearance = len; clearance > 0; clearance--){
                if(mapa[x+len-clearance][y+clearance] == '#' && mapa[x+len][y+clearance-(len-clearance)]=='#' && mapa[x+clearance][y-(len-clearance)]=='#'){
                    res++;
                }
            }
        }
    }
    cout << res;
}