#include<bits/stdc++.h>
using namespace std;
int b[50005],a[50005];
int mp[50005];
stack< int > st;
int main()
{
	int n,m,x,k,t,T,ans;
	cin>>n>>m>>T;
	while(T--){
		t=0;
		ans=0;
		for(int i=1;i<=n;i++){
			cin>>x;
			if(x==t+1&&!ans){
				t++;
				while(!st.empty()){
					x=st.top();
					if(x==t+1){
						t++;
						st.pop();
					}
					else break;
				}
			}
			else{
				if(st.size()==m){
					ans=1;
				}
				else st.push(x);
			}
			//cout<<t<<' '<<ans<<endl;
		}
		while(!st.empty()) st.pop();
		if(t<n) ans=1; 
		cout<<(ans?"NO":"YES")<<endl;
	}
	return 0;
}
