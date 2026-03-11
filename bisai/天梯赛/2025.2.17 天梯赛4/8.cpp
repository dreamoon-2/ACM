#include<bits/stdc++.h>
using namespace std;
int a[20005];
int main()
{
	int n,m,k,x,t=1;
	string s,ans;
	char c;
	cin>>a[1]>>a[2]>>n;
	a[0]=2;
	t=1;
	while(1){
		if(a[a[0]]>9&&a[0]<=n){
			s=to_string(a[a[0]]);
            a[0]--;
			for(int j=0;j<s.size()&&a[0]<=n;j++){
				a[++a[0]]=s[j]-'0';
			}
		}
		else if(a[0]<n){
			a[++a[0]]=a[t]*a[t+1];
			t++;
		}
		else break;
	}
	for(int i=1;i<=n-1;i++) cout<<a[i]<<' ';
	cout<<a[n];
	return 0;
}
