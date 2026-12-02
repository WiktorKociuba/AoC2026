#include <bits/stdc++.h>
using namespace std;

string instructions;
map<char,int> colors;
map<char,int> colorsCount;

int main(){
    cin.tie(0);cout.tie(0);ios_base::sync_with_stdio(0);
    cin >> instructions;
    colorsCount['f'] = 0;
    colorsCount['e'] = 0;
    colorsCount['d'] = 0;
    colorsCount['c'] = 0;
    colorsCount['b'] = 0;
    colorsCount['a'] = 0;
    for(int i = 0; i < instructions.size();i++){
        if(instructions[i]=='v'){
            instructions[i]='a';
        }
        else if(instructions[i]=='g'){
            instructions[i]='c';
        }
        else if(instructions[i]=='y'){
            instructions[i]='d';
        }
        else if(instructions[i]=='o'){
            instructions[i]='e';
        }
        else if(instructions[i]=='r'){
            instructions[i]='f';
        }
        colorsCount[instructions[i]]++;
    }
    colors['f'] = 0;
    colors['e'] = 1;
    colors['d'] = 2;
    colors['c'] = 3;
    colors['b'] = 4;
    colors['a'] = 5;
    int score = 0;
    char lastColor = 'f';
    char color;
    for(int i = 0; i < instructions.size();i++){
        if(colorsCount[lastColor] > 0){
            colorsCount[lastColor]--;
            color = lastColor;
        }
        else{
            while(colorsCount[color] <= 0){
                color++;
                if(color > 'f'){
                    color = 'a';
                }
            }
        }
        if(i==lastColor){
            score+=6;
        }
        else if(colors[color] > colors[lastColor]){
            score += colors[color]-colors[lastColor];
        }
        else{
            score += 6-colors[lastColor]+colors[color];
        }
        lastColor = color;
    }
    cout << score;
    return 0;
}