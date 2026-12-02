#include <iostream>
#include<cmath>
using namespace std;
int main() {
    int n1, n2;
    int ma=0, mi=1000;
    const int s = 100, q = 100;
    int a[s][q];
    cout << "n1=";
    cin >> n1;
    cout << "n2=";
    cin >> n2;
    for (int i = 0; i < n1; i++) {
        for (int j = 0; j < n2; j++) {
            cout << "a[" << i << "][" << j << "]=";
            cin >> a[i][j];
        }
    }
    cout << "Initial array:" << endl;
    for (int i = 0; i < n1; i++) {
        for (int j = 0; j < n2; j++) {
            cout<<a[i][j]<<" ";
        }
        cout << endl;
    }
    for (int i = 0; i < n1; i++) {
        for (int j = 0; j < n2; j++) {
            if (a[i][j] > ma)
                ma= a[i][j];
            if (a[i][j]<mi)
                mi = a[i][j];
        }
    }
    cout << "Modified array:" << endl;
    for (int i = 0; i < n1; i++) {
        for (int j = 0; j < n2; j++) {
            if (a[i][j] == ma)
                cout << mi << " ";
            else if (a[i][j] == mi)
                cout << ma << " ";
            else
                cout << a[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}
