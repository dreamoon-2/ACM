#include<bits/stdc++.h>
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define ll long long
using namespace std;
/*struct node{
	int mp[51][51];
	int x,y;
}a[105];*/
deque<char > st;
int main()
{
	int n,m,x,op,y,q,nn,mm,ans=0;
	char a,b;
	cin>>a>>b;
	string s;
	cin>>s;
	rep(i,0,s.size()-1){
		char c=s[i];
		if(!st.empty()&&st.back()==a&&c==b){
			st.pop_back();
			ans++;
			continue;
		}
		st.push_back(c);
	}
	cout<<ans<<' ';
	while(!st.empty()){
		cout<<st.front();
		st.pop_front();
	} 
	return 0;
}
