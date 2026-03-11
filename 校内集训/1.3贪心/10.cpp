#include <bits/stdc++.h>
#define endl '\n'
using namespace std;
const int N=2000+5;
int t[N],q[N];
int main(){
    int n;
    cin>>n;
    for(int i=0;i<n;i++) cin>>t[i];
    for(int i=0;i<n;i++) cin>>q[i];
    sort(t,t+n);
	sort(q,q+n);
    int tl=0,tr=n-1,ql=0,qr=n-1,score=0;
    for(int i=0;i<n;i++){
        if(t[tr]>q[qr]) score++,tr--,qr--;
        else if(t[tl]>q[ql]) score++,tl++,ql++;
        else{
        	if(t[tl]<q[qr]) score--;
        	tl++,qr--;
		}
    }
    cout<<score*200;
    return 0;
}

