#include<bits/stdc++.h>
#define endl '\n'
using namespace std;
const int N=1e5+5;
int a[N];
int main(){
	int X,N;
    cin>>X>>N;
    for(int i=0;i<N;i++) cin>>a[i];
    sort(a,a+N);
    if(!N||a[0]>1){
		cout<<-1<<"\n";
		return 0;
	}
    int cur=0,ans=0;
    while(cur<X){
        int need=cur+1;
        int pos=upper_bound(a,a+N,need)-a;
        if(!pos){
        	cout<<-1<<"\n";
			return 0;
		}
        int v=a[pos-1];
        cur+=v;
		ans++;
    }
    cout<<ans<<"\n";
    return 0;
}

