#include<bits/stdc++.h>
using namespace std;
int main()
{
	int n,m,k,x,t;
	string s;
	cin>>s;
	if(s.size()==6){
		for(int i=0;i<4;i++){
			cout<<s[i];
		}
		cout<<'-';
		cout<<s[4]<<s[5];
	}
	else{
		if((s[0]-'0')*10+(s[1]-'0')>=22)
		cout<<"19";
		else cout<<"20";
		cout<<s[0]<<s[1]<<'-'<<s[2]<<s[3];
	}
	return 0;
}
