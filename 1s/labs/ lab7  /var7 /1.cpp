#include <iostream>
#include<ctime>
using namespace std;
int main(){
    srand(time(0));
    int n,pc=0,zc=0,nc=0;
    cout<<"n=";
    cin>>n;
    int* a=new int[n];
    for (int i=0;i<n;i++){
        a[i]=rand()%(200+1)-100;
    }
    for (int i=0;i<n;i++){
        cout<<a[i]<<" ";
    }
    for (int i=0;i<n;i++){
        if (a[i]==0)
            zc+=1;
        if (a[i]<0)
            nc+=1;
        if (a[i]>0)
            pc+=1;
    }
    cout<<endl;
    cout<<"Negative:"<<nc<<endl;
    cout<<"Zero:"<<zc<<endl;
    cout<<"Positive:"<<pc<<endl;
    delete[]a;
    return 0;
}
