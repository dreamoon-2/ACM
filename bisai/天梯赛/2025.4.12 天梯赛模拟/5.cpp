#include<bits/stdc++.h>
#define ll long long 
using namespace std;
int main()
{
	int n,x,k,t,T,m,y,sum=0,num=0;
	string s;
	char c;
	cin>>n>>m;
	c=getchar();
	for(int i=1;i<=n;i++){
		getline(cin,s);
		if(s.find("qiandao")==-1&&s.find("easy")==-1){
			num++;
			if(num==m+1) cout<<s;
		}
	}
	if(num<=m) cout<<"Wo AK le";
	return 0;
}
