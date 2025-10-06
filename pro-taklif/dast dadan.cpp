#include <iostream>
using namespace std;

int tedad(int n){
    if (n == 0 || n == 2)
    	return 1;
	int ret = 0;
	n -= 2;
    for (int i = 0; i <= n; i+=2)
        ret += tedad(i) * tedad(n-i);
    return ret;
}
int main(){
    int n;
    cin >> n;
    cout << tedad(n);
    return 0;
}