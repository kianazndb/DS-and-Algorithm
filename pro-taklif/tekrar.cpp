#include <bits/stdc++.h>
using namespace std;
bool b[200]; 
int main(){
    string str;
    cin >> str;
    for(int i = 0; i < str.size(); i ++){
    	b[i] = true;
	}
    bool shrt = true;
    while(shrt){
        string ans = " ";
        bool shrt2 = false;
        
        for(int i = 1; i < str.size(); i ++){
            if(str[i] == str[i-1]){
                b[i] = false;
                b[i-1] = false;
                shrt2 = true;
            }
        }
        for(int i = 0; i < str.size(); i ++){
            if(b[i]){
                ans += str[i];
            }
            b[i] = true;
        }
        for(int i = 0; i < ans.size()-1;  i ++){
            ans[i] = ans[i+1];
        }
        int n = ans.size();
        ans[n-1] = ' ';
        str = ans;
        shrt = shrt2;
    }
    cout << str;

    return 0;
}