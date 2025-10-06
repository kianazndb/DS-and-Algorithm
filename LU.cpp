#include<iostream>
using namespace std;

void LUdecomposition(float a[10][10], float l[10][10], float u[10][10], int n) {
   int i = 0, j = 0, k = 0;

 	for(i=0; i<n; i++){
 		for(j=0; j<n; j++){
 			u[i][j]=0;
 			l[i][j]=0;
		 }
	}
	 
	 for(i=0; i<n; i++)
	 	l[i][i]=1;
 	  
    for(int i=0; i<n; i++){
   		u[i][i]= a[i][i];
   		for(int j=i+1; j<n; j++){
   			l[j][i]= a[j][i] / u[i][i];
   			u[i][j]= a[i][j];
		   }
		   
		for(int j=i+1; j<n; j++){
			for(int k=i+1; k<n; k++){
				a[j][k]= a[j][k]- l[j][i] * u[i][k];
			}
		}
   }
}

int main() {
   float a[10][10], l[10][10], u[10][10];
   int n = 0, i = 0, j = 0;
   cout << "size of matrix: "<<endl;
   cin >> n;
   cout<<"matrix values: "<<endl;
   for (i = 0; i < n; i++)
   for (j = 0; j < n; j++)
   cin >> a[i][j];
   LUdecomposition(a, l, u, n);
   cout << "L Decomposition is as follows..."<<endl;
   for (i = 0; i < n; i++) {
      for (j = 0; j < n; j++) {
         cout<<l[i][j]<<" ";
      }
      cout << endl;
   }
   cout << "U Decomposition is as follows..."<<endl;
   for (i = 0; i < n; i++) {
      for (j = 0; j < n; j++) {
         cout<<u[i][j]<<" ";
      }
      cout << endl;
   }
   return 0;
}