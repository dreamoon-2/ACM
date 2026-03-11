#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main()
{
	ll n,T,num,tag,t,m,x,maxn,pos;
	cin>>T;
	while(T--){
		cin>>n;
		tag=num=t=0;
		for(int i=1;i<=n;i++){
			cin>>x;
			if(i==1){
				pos=0;
				tag=0;
			}
			else if(x>t){
				if(!pos&&tag){
					num++;
				}
				pos=1;
			}
			else if(x<t){
				tag=1;
				pos=0;
			}
			t=x;
		}
		cout<<num+1<<endl;
	}
	return 0;
}
