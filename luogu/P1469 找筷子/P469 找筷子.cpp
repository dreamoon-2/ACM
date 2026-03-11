#include<bits/stdc++.h> 
using namespace std;
unordered_map<int,bool > a;
int main()
{
	int n,x;
	cin>>n;
	for(int i=1;i<=n;i++){
		scanf("%d",&x);
		auto it=a.find(x);
		if(it!=a.end()) a.erase(it);
		else a[x]=1;
	}
	for(const auto& i : a){
		printf("%d",i.first);
	}
	return 0;
}
