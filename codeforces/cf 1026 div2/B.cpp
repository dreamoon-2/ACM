#include<bits/stdc++.h>
#define ll long long
#define PTT pair<int, int >
using namespace std;
const int N=50+5;
int a[N];
stack<char > st;
int main()
{
	int T,n,l=0,r,pd=0;
	string s;
	cin>>T;
	while(T--){
		cin>>s;
		pd=l=0;
		for(int i=0;i<s.size();i++){
			if(s[i]=='(') l++;
			else l--;
			if(!l&&i<s.size()-1) pd=1;
		}
		if(pd) cout<<"YES"<<endl;
		else cout<<"NO"<<endl;
	}
	
	return 0;
}
