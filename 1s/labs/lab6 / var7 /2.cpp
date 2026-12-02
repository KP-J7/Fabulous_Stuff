#include <iostream>
#include<ctime>
using namespace std;
int main(){
    srand(time(0));
    int n1, n2;
    int ma=0, mi=1000;
    const int s = 100, q = 100;
    int a[s][q];
    cout << "n1=";
    cin >> n1;
    cout << "n2=";
    cin >> n2;
    for (int i=0; i<n1; i++) {
        for (int j=0; j<n2; j++) {
            a[i][j]=rand()%100+1;
        }
    }
    cout << "Initial array:" << endl;
    for (int i = 0; i < n1; i++) {
        for (int j=0; j<n2;j++) {
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }
    for (int i=0; i<n1-2; i+=3) {
        swap(a[i], a[i+2]);
    }
    cout << "Modified array:" << endl;
    for (int i=0; i<n1;i++) {
        for (int j=0; j <n2; j++) {
            cout<< a[i][j] << " ";
            }
        cout<<endl;
    }
}
