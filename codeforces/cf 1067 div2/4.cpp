#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PII pair<int ,int >
#define se second
#define fi first
#define endl '\n'

using namespace std;
const int N=5e5+5;
int n,m;
int a[N],b[N],c[N];
vector<PII > ans;
stack<PII> ans2;
signed main()
{
	int n=0,x,T,p,y,t;
	cin>>T;
	string s1,s2;
	while(T--){
		cin>>n;
		cin>>s1;
		cin>>s2;
		int l,r,pd=0;
		l=r=-1;
		ans.clear();
		rep(i,0,s1.size()-1){
			if(s1[i]=='1'){
				if(l==-1){
					l=r=i+1;
				}
				else r++;
			}
			else{
				if(l==-1) continue;
				else if(l<r){
					ans.push_back(PII(l,r));
				}
				else if(l==1){
					if(s1[2]=='0'){
						ans.push_back(PII(2,3));
						ans.push_back(PII(1,3));
					}
					else{
						if(s1[3]=='0'){
							ans.push_back(PII(2,4));
							ans.push_back(PII(1,2));
							s1[2]='0';
							s1[3]='1';
						}
						else{
							ans.push_back(PII(3,4));
							ans.push_back(PII(2,3));
							ans.push_back(PII(1,3));
							s1[2]='0';
							s1[3]='0';
						}
					}
				}
				else if(l==2){
					if(s1[3]=='0'){
						ans.push_back(PII(3,4));
						ans.push_back(PII(2,4));
					}
					else{
						ans.push_back(PII(2,4));
						ans.push_back(PII(1,2));
						ans.push_back(PII(1,3));
						s1[3]='0';
					}
				}
				else{
					ans.push_back(PII(l-2,l-1));
					ans.push_back(PII(l-2,l));
				}
				l=-1;
			}
		}
		if(l>-1&&l==r){
			ans.push_back(PII(l-2,l-1));
			ans.push_back(PII(l-2,l));
		}
		else if(l>-1){
			ans.push_back(PII(l,r));
		}
		
		
		l=r=-1;
		rep(i,0,s2.size()-1){
			if(s2[i]=='1'){
				if(l==-1){
					l=r=i+1;
				}
				else r++;
			}
			else{
				if(l==-1) continue;
				else if(l<r){
					ans2.push(PII(l,r));
				}
				else if(l==1){
					if(s2[2]=='0'){
						ans2.push(PII(2,3));
						ans2.push(PII(1,3));
					}
					else{
						if(s2[3]=='0'){
							ans2.push(PII(2,4));
							ans2.push(PII(1,2));
							s2[2]='0';
							s2[3]='1';
						}
						else{
							ans2.push(PII(3,4));
							ans2.push(PII(2,3));
							ans2.push(PII(1,3));
							s2[2]='0';
							s2[3]='0';
						}
					}
				}
				else if(l==2){
					if(s2[3]=='0'){
						ans2.push(PII(3,4));
						ans2.push(PII(2,4));
					}
					else{
						ans2.push(PII(2,4));
						ans2.push(PII(1,2));
						ans2.push(PII(1,3));
						s2[3]='0';
					}
				}
				else{
					ans2.push(PII(l-2,l-1));
					ans2.push(PII(l-2,l));
				}
				l=-1;
			}
		}
		if(l>-1&&l==r){
			ans2.push(PII(l-2,l-1));
			ans2.push(PII(l-2,l));
		}
		else if(l>-1){
			ans2.push(PII(l,r));
		}

		cout<<ans.size()+ans2.size()<<endl;
		for(auto i : ans){
			cout<<i.fi<<' '<<i.se<<endl;
		}
		while(!ans2.empty()){
			cout<<ans2.top().fi<<' '<<ans2.top().se<<endl;
			ans2.pop();
		}
	}
 } 
