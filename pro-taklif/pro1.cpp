#include <iostream>
#include <string>
using namespace std;

int main(){
	
	int A[100][100];
	string a;
	int n, p, q;
	cin>>n;
	
	for (int i=0; i<n; i++){
		for (int j=0; j<n; j++){
			cin>>p>>q;
			a= p+ q+ "i";
			cout<<a;
		}
	}
}