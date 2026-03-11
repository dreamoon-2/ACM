#include<bits/stdc++.h>
using namespace std;
int main()
{
	int n,m,x,y,beg,t;
	char c;
	cin>>n;
	while(n--){
		cin>>x;
		if(x<=0){
			cout<<'0'<<endl;
		}
		else{
			cin>>c>>y;
			cout<<x+20*y<<endl;
		}
		
	}
	return 0;
}
