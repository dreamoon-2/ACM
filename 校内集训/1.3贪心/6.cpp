#include<bits/stdc++.h>
#define endl '\n'
using namespace std;
const int N=2e5+5;
struct node{
    int s,e;
    bool operator < (const node &k) const {
		if(k.e!=e) return e<k.e;
		return s<k.s; 
	}
}a[N];

int main(){
    int n;
    while(1){
    	cin>>n;
		if(!n) break;
        for(int i=0;i<n;i++) cin>>a[i].s>>a[i].e;
        sort(a,a+n); 
        int cnt=0,last=-1;
        for(int i=0;i<n;i++){
            if(a[i].s>=last){
                cnt++;
                last=a[i].e;
            }
        }
        cout<<cnt<<endl;
    }
    return 0;
}

