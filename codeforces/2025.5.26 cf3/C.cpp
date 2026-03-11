#include<bits/stdc++.h>
using namespace std;
const int N =2e5+5;
int a[N];
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int T,n,m,x,sum=0,y,l,r;
	cin>>T;
	string s;
	while(T--){
		cin>>n;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]==a[i-1]){
				i--,n--;
			}
		}
		l=1;
		sum=0;
		for(int i=2;i<=n;i++){
			if(a[i]>a[i-1]+1){
				sum+=(i-l+1)/2;
				l=i;
			}
		}
		sum+=(n+1-l-1)/2+1;
		cout<<sum<<endl;
	}
	return 0;
}
