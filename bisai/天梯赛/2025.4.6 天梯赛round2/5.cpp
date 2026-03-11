#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int n,m,x,y,t;
	string s;
	getline(cin,s);
	
	while(s.find("6666666666")!=-1){
		t=s.find("6666666666");
		x=s.size();
		for(int i=t;i<s.size();i++){
			if(s[i]!='6'){
				x=i;
				break;
			}
		}
		s.replace(t,x-t,"27");
	}
	while(s.find("6666")!=-1){
		t=s.find("6666");
		x=s.size();
		for(int i=t;i<s.size();i++){
			if(s[i]!='6'){
				x=i;
				break;
			}
		}
		s.replace(t,x-t,"9");
	}
	cout<<s;
	return 0;
}
