// A string s is given to represent a positive number. The task is to round s to the nearest 
// multiple of 10.  If you have two multiples equally apart from s, choose the smallest element 
// among them.

#include<bits/stdc++.h>
using namespace std;

string reverseVowels(string s) {
    int last = s[s.size()-1] - '0';
    if(last == 0) return s;
    if(s.size()==1){
        if(last>5) return "10";
        else return "0";
    }

    if(last>5){
        int j = s.size()-2;
        s[s.size()-1] = '0';
        while(s[j]=='9' && j>0){
            s[j] = '0';
            j--;
        }
        if(s[j]=='9'){
            s[j] = '0';
            s.insert(s.begin(), '1');
        }
        else{
            int number = s[j] - '0';
            char ch = (number+1) +'0';
            s[j] = ch;
        }
    }
    if(last<=5){
        s[s.size()-1] = '0';
    }
    return s;
}

int main(){
    string s = "2999"; 
    cout<<reverseVowels(s);
    
    return 0;
}
