#include<bits/stdc++.h>
using namespace std;
int a[100005],b[1000005];
map<int , vector<int > > mp;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int n,x,s;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		b[a[i]]++;
		if(b[a[i]]==1){
			for(int j=1;j<=sqrt(a[i]);j++){
				if(a[i]%j==0){
					mp[a[i]].push_back(j);
					if(j*j!=a[i])
					mp[a[i]].push_back(a[i]/j);
				}
			}
		}
	}
	for(int i=1;i<=n;i++){
		s=0;
		for(auto j=mp[a[i]].begin();j!=mp[a[i]].end();j++){
			s+=b[*j];
			if(*j==a[i]) s--;
		}
		cout<<s<<endl;
	}
	return 0;
}
