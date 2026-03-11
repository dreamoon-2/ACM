#include<bits/stdc++.h>
#define rep(i,x,n) for(int i=x;i<=n;i++)
using namespace std;
int main()
{
	int T,n,m,ans,pd;
	string s1,s2;
	cin>>T;
	while(T--){
		cin>>n>>m;
		cin>>s1>>s2;
		ans=pd=0;
		for(int i=0;i<s1.size();i++){
			if(s1[i]=='1'){
				rep(j,0,m-1){
					if(s2[j]=='1'&&(j<=i&&m-j<=s1.size()-i)){
						ans++;
						rep(o,j,m-1){
							if(s1[i+o-j]==s2[o]) s1[i+o-j]='0';
							else s1[i+o-j]='1';
						}
						break;
					}
				}
			}
		}
		rep(i,0,n-1) if(s1[i]=='1') pd=1;
		//cout<<s1<<endl;
		if(pd) cout<<"-1"<<endl;
		else cout<<ans<<endl;
	}
	return 0;
}
