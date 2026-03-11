#include<bits/stdc++.h>
#define ll long long
#define PTT pair<int, int >
using namespace std;
const int N=50+5;
int a[N];
queue<PTT> q;
int main()
{
	int T,n,l,r;
	cin>>T;
	while(T--){
		cin>>n;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		sort(a+1,a+n+1);
		q.push({1,n});
		while(!q.empty()){
			l=q.front().first;
			r=q.front().second;
			q.pop();
			if(!((a[l]+a[r])&1)){
				cout<<l+n-r-1<<endl;
				while(!q.empty()) q.pop();
				break;
			}
			else{
				q.push({l+1,r});
				q.push({l,r-1});
			}
		}
	}
	
	return 0;
}
