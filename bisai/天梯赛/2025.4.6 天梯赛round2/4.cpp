#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int n,m,x,y;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>m>>x>>y;
		if(m){
			if(x<130) cout<<"duo chi yu!";
			else if(x==130) cout<<"wan mei!";
			else cout<<"ni li hai!";
			cout<<' ';
			if(y<27) cout<<"duo chi rou!";
			else if(y==27) cout<<"wan mei!";
			else cout<<"shao chi rou!";
		}
		else{
			if(x<129) cout<<"duo chi yu!";
			else if(x==129) cout<<"wan mei!";
			else cout<<"ni li hai!";
			cout<<' ';
			if(y<25) cout<<"duo chi rou!";
			else if(y==25) cout<<"wan mei!";
			else cout<<"shao chi rou!";
		}
		cout<<endl;
	}
	return 0;
}
