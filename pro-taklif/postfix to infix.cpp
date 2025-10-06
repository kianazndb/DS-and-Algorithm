#include <iostream>
#include <stack>
using namespace std;

bool harf(char C){
	if( (C>='a' && C<='z')||(C>='A'&&C<='Z') )
		return true;
	else return false;
}

string PtoI(string postfix){
	stack<string> s;
	int n= postfix.length();
	for( int i=0; i<n; i++){
		if(harf(postfix[i])){
			string harf(1, postfix[i]);
			s.push(harf);
		}
		else{
			string harf1 = s.top();
			s.pop();
			string harf2= s.top();
			s.pop();
			s.push(harf2+ postfix[i]+harf1);
		}
	}
	return s.top();
}

int main(){
	string infix, postfix;
	cin>>postfix;
	infix=PtoI(postfix);
	cout<<infix;
	return 0;
}