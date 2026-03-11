#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main()
{
	int n,x=0;
	string s;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>s;
		x=0;
		for(int j=0;j<s.size()-1;j++){
			if(s[j]==s[j+1]){
				x=1;
				break;
			}
		}
		if(x) cout<<'1'<<endl;
		else cout<<s.size()<<endl;
	}
	return 0;
}
