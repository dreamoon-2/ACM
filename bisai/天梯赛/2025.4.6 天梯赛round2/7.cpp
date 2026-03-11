#include<bits/stdc++.h>
using namespace std;
int main()
{
	int n,m,t,T,r;
	string s;
	cin>>T;
	char c;
	c=getchar();
	while(T--){
		getline(cin,s);
		t=s.find(',');
		if(t>=3&&s.substr(t-3,3)=="ong"&&s.substr(s.size()-4,3)=="ong"){
			t=s.rfind(' ');
			t=s.rfind(' ',t-1);
			t=s.rfind(' ',t-1);
			s.replace(t+1,s.size()-2-t,"qiao ben zhong");
			cout<<s<<endl;
		}
		else cout<<"Skipped"<<endl;
	} 
	return 0;
}
