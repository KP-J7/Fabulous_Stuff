#include <iostream>
#include<ctime>
using namespace std;
int main() {
  int n, m,s=0;
  cout <<"n=";
  cin >> n;
  cout << "m=";
  cin >> m;
  int** a = new int* [n];
  for (int i =0; i <n; i++) {
    a[i] = new int[m];
    for (int j = 0; j < m; j++){
        cout << "a[" << i << "][" << j << "]=";
        cin >> a[i][j];
    }
  }
  cout << "Array:" << endl;
    for (int i=0; i<n; i++) {
        for (int j=0; j<m; j++) {
            cout<<a[i][j]<<" ";
        }
        cout << endl;
    }
  for (int i = 0; i<n; i++){
        s+= a[i][0];
  }
  cout <<"Sum= "<<s<<endl;
  delete[] a;
  return 0;
}
