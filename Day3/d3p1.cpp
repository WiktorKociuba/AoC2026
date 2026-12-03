#include <bits/stdc++.h>
using namespace std;

const int MAXI = 141;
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
        for(int j = 1; x+j < MAXI+first && y+j<MAXI+first; j++){
            if(mapa[x][y+j] == '#' && mapa[x+j][y+j] == '#' && mapa[x+j][y] == '#'){
                res++;
            }
        }
    }
    cout << res;
}