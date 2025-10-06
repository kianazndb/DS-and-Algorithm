#include <iostream>
using namespace std;
int main(){
    int n, k;
    cin >> n >> k;
	int s = 0;
    int A[n];
    for (int i =0 ; i < n; i++)
        A[i] = i+1;
    for (int i = 1; i < n; i++){
        int c = 0;
        while (c < k) {
            if (A[s] > 0){
                c = c + 1;
            if (c == k)
               	A[s] = -1;
            }
            s++;
            if (s == n)
                s = 0;
        }
    }
    for (int i = 0; i < n; i++) {
        if (A[i] > 0) {
            cout << A[i] << '\n';
            break;
        }
    }
    return 0;
}
