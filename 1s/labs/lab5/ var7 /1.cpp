#include <iostream>
#include<ctime>
using namespace std;
int main(){
    srand(time(0));
    int n;
    cin >> n;
    const int s= 10000;
    int a[s];
    for (int i=0;i<n;i++)
        a[i]=rand()%100+1;
    for (int i=0; i<n; i++)
        cout<<a[i]<<" ";
    cout<<endl;
    for (int i=0; i<n;i++){
        int x=a[i];
        while (x%3==0){
            x/=3;
        }
        if (x==1){
            cout <<a[i] << " ";
        }
    }
    return 0;
}
