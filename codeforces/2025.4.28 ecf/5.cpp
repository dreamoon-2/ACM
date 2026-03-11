#include<bits/stdc++.h>
#define ll long long
#define ls t<<1
#define rs t<<1|1
using namespace std;
const int N =1e6+5;
int n,m,T,b[28][N];
int main()
{
	/*ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);*/
	int x,y,v,l,r,t,sum,ans,pos;
	string str,s;
	cin>>n>>m;
	cin>>str;
	for(int i=n-1;i>=0;i--){
		for(int j=0;j<m;j++){
			if(str[i]-'a'==j){
				b[j][i]=b[j][i+1]+1;
			}
			else b[j][i]=b[j][i+1];
		}
		
	}
	/*for(int i=0;i<m;i++){
		for(int j=0;j<=n-1;j++){
			cout<<b[i][j]<<' ';
		}
		cout<<endl;
	}*/
	cin>>T;
	while(T--){
		cin>>s;
		t=0;
		for(int i=0;i<n;i++){
			if(s[t]==str[i]){
				t++;
				if(t==s.size()){
					pos=i;
					break;
				}
			}
		}
		if(t==s.size()){
			ans=1e9;
			for(int i=0;i<m;i++){
				ans=min(ans,b[i][pos+1]);
				
			}
			cout<<ans+1<<endl;
		}
		else{
			cout<<'0'<<endl;
		}
	}
	return 0;
 } 
