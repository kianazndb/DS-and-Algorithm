#include <iostream>
using namespace std;
int main()
{
	string s;
	int n,m, c=0, d=0; cin>>n;
	int A[1000];
	for( int i=0; i<n; i++){
		cin>>s;
		
		if(s=="push"){
			cin>>m;
			A[d]=m;
			d++;
		}
		
		if(s=="pop"){
			cout<<A[c]<<'\n';
			c++;	
		}
	}
}
