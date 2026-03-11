#include<bits/stdc++.h>
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
using namespace std;
const int N=1e5+5;
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int T,pd,pd2,ans,n;
	cin>>T;
	string s;
	while(T--){
		cin>>s;
		ans=pd=pd2=0;
		n=s.size();
		rep(i,0,(n+1)/2-1){
			if(s[i]!=s[n-i-1]){
				int r=n-i-1;
				pd2=0;
				rep(j,i+1,r-1){
					if(s[j]==s[r]){
						pd=0;
						rep(l,i,(j+i)/2){
							swap(s[l],s[j-(l-i)]);
						}
						rep(l,i,(n+1)/2-1){
							if(s[l]!=s[n-l-1]){
								pd=1;
								break;
							}
						}
						rep(l,i,(j+i)/2){
							swap(s[l],s[j-(l-i)]);
						}
						if(!pd){
							//cout<<i<<' '<<r<<' '<<j<<' '<<endl;
							pd2=1;
							break;
						}
					}
				}
			
				dep(j,r-1,i+1){
					if(s[j]==s[i]){
						pd=0;
						//cout<<j<<' '<<r<<endl;
						rep(l,j,(j+r)/2){
							swap(s[l],s[r-(l-j)]);
						}
						//cout<<s<<endl;
						rep(l,i,(n+1)/2-1){
							if(s[l]!=s[n-l-1]){
								pd=1;
								break;
							}
						}
						rep(l,j,(j+r)/2){
							swap(s[l],s[r-(l-j)]);
						}
						if(!pd){
							//cout<<i<<' '<<r<<' '<<j<<' '<<endl;
							pd2=1;
							break;
						}
					}
				}
				if(!pd2) ans=1;
				break;
			}
			
		}
		if(ans) cout<<"No"<<endl;
		else cout<<"Yes"<<endl;
	}
	return 0;
}
