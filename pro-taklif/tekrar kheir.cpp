#include <iostream>
using namespace std;
void remove(string s, int n){
	bool tekrari = false;
	string temp;
  	int j = 0;
	for (int i = 0; i < n ; i++){
  		if (s[i] != s[i+1])
   			temp[j++] = s[i];
   		else if (s[i]== s[i+1])
   		{
    		tekrari = true;
   			i++;  			
		}

	}
	
	if (tekrari == true)
	{
		remove(temp, j);
	}
	
	else
	{
	   	temp[j++] = s[n];
		for (int i = 0; i < j; i++){
	  	cout<<temp[i];		
		}
	}
}

int main(){
	string s;
	cin>>s;
	int n = s.size();
	remove(s, n);
	return 0;
}
