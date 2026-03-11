#include<bits/stdc++.h>
using namespace std;
int b[50005],a[50005];
int mp[50005];
int main()
{
	int n,m,t,T,r,x,l,h,k;
	string s;
	cin>>l>>r;
	fill(mp,mp+10005,1);
	for(int i=l;i<=r;i++){
		x=i;
		h=0;
		while(x){
			//cout<<'q'<<i<<' '<<x<<endl; 
			if(b[x]) break;
			t=0;
			b[x]=1;
			while(x){
				k=x%10;
				t+=k*k;
				x/=10;
			}
			x=t;
			//cout<<'r'<<i<<' '<<x<<endl;
			if(x==1){
				break;
			}
			
		}
		fill(b,b+10005,0);
		if(x==1){
			x=i;
			while(x>1){
				h++;
				t=0;
				while(x){
					k=x%10;
					t+=k*k;
					x/=10;
				}
				x=t;
				mp[x]=0;
			}
			mp[i]=h;
		}
		else{
			x=i;
			while(x){
			//cout<<'q'<<i<<' '<<x<<endl; 
				mp[x]=0;
				if(b[x]) break;
				t=0;
				b[x]=1;
				while(x){
					k=x%10;
					t+=k*k;
					x/=10;
				}
				x=t;
				//cout<<'r'<<i<<' '<<x<<endl;
				
			}
		}
		fill(b,b+10005,0);
	} 
	t=0;
	for(int i=l;i<=r;i++){
		if(mp[i]){
			t=1;
			x=0;
			for(int j=2;j<=sqrt(i);j++){
				if(i%j==0) {
					x=1;
					break;
				}
			}
			cout<<i<<' '<<mp[i]*(x?1:2)<<endl;
		}
	}
	if(!t) cout<<"SAD";
	return 0;
}
