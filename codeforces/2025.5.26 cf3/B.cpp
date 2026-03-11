#include<bits/stdc++.h>
using namespace std;
int a[100005];
int main()
{
	int T,n,m,x,sum=0,y;
	cin>>T;
	string s;
	while(T--){
		cin>>n>>m;
		cin>>s;
		x=y=0;
		for(int i=0;i<s.size();i++){
			if(s[i]=='0') x++;
			else y++;
		}
		x=abs(y-x)/2;
		if(x>m) cout<<"NO"<<endl;
		else if((x&1&&m&1)||(!(x&1)&&!(m&1))) cout<<"YES"<<endl;
		else cout<<"NO"<<endl;
	}
	return 0;
}
