#include<bits/stdc++.h>
#define ll long long
#define ls t<<1
#define rs t<<1|1
using namespace std;
const int N =1e8+5;
const int M =4e5+5; 
ll n,m,T,b[4000005],c[M];
bool a[N];
inline void shai()
{
	a[0]=a[1]=1;
	for(int i=2;i<=1e7;i++)
	{
		if(a[i]==0)
		b[++b[0]]=i;
		for(int j=1;j<=b[0]&&i*b[j]<=1e7;j++)
		{
			a[i*b[j]]=1;
			if(i%b[j]==0)
			break;
		}
	}//Å·À­É¸ 
}
int main()
{
	/*ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);*/
	ll x,y,v,l,r,t,sum;
	string s;
	cin>>T;
	shai();
	for(int i=2;i<=b[0];i++){
		b[i]+=b[i-1];
	}
	while(T--){
		cin>>n;
		sum=0;
		for(int i=1;i<=n;i++){
			cin>>c[i];
			sum+=c[i];
		}
		sort(c+1,c+n+1);
		t=0;
		while(sum<b[n]){
			sum-=c[t+1];
			t++;
			n--;
		}
		cout<<t<<endl;
	} 
	return 0;
 } 
