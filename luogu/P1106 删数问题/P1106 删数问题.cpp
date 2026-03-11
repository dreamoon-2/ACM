#include<iostream>
#include<cstdio>
#include<cstring>
#include<cmath>
#include<cstdlib>
#include<algorithm>
using namespace std;
int n,b[255],a[255];
int main()
{
	int t=0,x;
	string s;
	cin>>s>>n;
	for(int i=0;i<s.size();i++){
		x=s[i]-'0';
		if(i&&n){
			while(n&&t&&x<a[t]){
				n--;
				t--;
			}
		}
		a[++t]=x;
	}
	/*sort(a,a+s.size(),cmp);
	for(int i=0;i<n;i++){
		b[a[i].pos]=1;
	}*/
	
	for(int i=1;i<=t-n;i++){
		if(!a[0]&&!a[i]) continue;
		else if(a[i]) a[0]=1;
		cout<<a[i];
	}
	if(!a[0]) cout<<'0'<<endl;
	return 0;
}
