#include<bits/stdc++.h>
using namespace std;
int b[10005],a[1005];
int main(){
	int n,x,num=0,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		b[a[i]]++;
		if(b[a[i]]==1) num++;
	}
	if(num<m) cout<<'0';
	else
	for(int i=n;i>=1;i--){
		b[a[i]]--;
		//cout<<a[i]<<' '<<b[a[i]]<<endl;
		if(!b[a[i]]) {
			cout<<n-i+1;
			break;
		}
	}
	return 0;
}
