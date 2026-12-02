#include <bits/stdc++.h>
using namespace std;

string instructions;
map<char,int> colors;

int main(){
    cin.tie(0);cout.tie(0);ios_base::sync_with_stdio(0);
    cin >> instructions;
    colors['r'] = 0;
    colors['o'] = 1;
    colors['y'] = 2;
    colors['g'] = 3;
    colors['b'] = 4;
    colors['v'] = 5;
    int score = 0;
    char lastColor = 'r';
    for(char i : instructions){
        if(i==lastColor){
            score+=6;
        }
        else if(colors[i] > colors[lastColor]){
            score += colors[i]-colors[lastColor];
            lastColor = i;
        }
        else{
            score += 6-colors[lastColor]+colors[i];
            lastColor = i;
        }
    }
    cout << score;
    return 0;
}