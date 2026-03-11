#include<bits/stdc++.h>
#define ll long long
#define ls t<<1
#define rs t<<1|1
using namespace std;
const int N =2e5+5;
int n,m;
ll a[N],b[N][2];
int main()
{
	int x,num=0;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		if(a[i]!=i){
			int pos=0;
			for(int j=i+1;j<=n;j++){
				if(a[j]==i){
					pos=j;
					break;
				}
			}
			if(!pos) continue;
			for(int j=i;j<=pos+i>>1;j++){
				swap(a[j],a[pos-(j-i)]); 
			}
			b[++num][0]=i;
			b[num][1]=pos;
		}
	}
	cout<<num<<endl;
	for(int i=1;i<=num;i++){
		cout<<b[i][0]<<' '<<b[i][1]<<endl;
	}
	return 0;
}
