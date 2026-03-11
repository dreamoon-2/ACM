#include<bits/stdc++.h>
using namespace std;
int a[24];
int main()
{
	int n,m,k,x,t;
	string s,ans;
	char c;
	cin>>n>>m;
	c=getchar();
	for(int i=1;i<=n;i++){
		
		getline(cin,s);
		
		if(s.find("qiandao")==-1&&s.find("easy")==-1){
			if(m){
				m--;
			}
			else {
				m--;
				ans=s;
			}
		}
	}
	if(!ans.size()) cout<<"Wo AK le";
	else cout<<ans;
	return 0;
}
