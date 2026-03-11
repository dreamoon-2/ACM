#include <bits/stdc++.h>
#define endl '\n'
using namespace std;
const int N=2e5+5;
int d[N];
int main(){
    int n;
    cin>>n;
    for(int i=1;i<=n;i++) cin>>d[i];
    int ans=0;
    for(int i=1;i<=n;i++){
    	if(d[i]>d[i-1])
		ans+=d[i]-d[i-1];
	}
    cout<<ans<<endl;
    return 0;
}

