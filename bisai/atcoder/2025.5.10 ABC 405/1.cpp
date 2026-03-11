#include<bits/stdc++.h>
using namespace std;
int main(){
	int n,x;
	cin>>n>>x;
	if(x==1){
		if(1600<=n&&n<=2999) cout<<"Yes"<<endl;
		else cout<<"No";
	}
	else{
		if(1200<=n&&n<=2399) cout<<"Yes"<<endl;
		else cout<<"No";
	}
	return 0;
}
