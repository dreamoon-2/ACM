#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	ll T,n,m,x,y,minn,t,k,a,b,pos;
	cin>>T;
	while(T--){
		cin>>x;
		t=pos=b=0;
		minn=8;
		while(x){
			b++;
			k=x%10;
			x/=10;
			if(k){
				if(!t){
					y=k;
					pos=b;
				}
				else{
					m=7-k; 
					if(pos==b-1&&7-k>y){
						m++;
					}
					if(k<=7&&m<minn){
						minn=m;
					}
					else if(k>7){
						if(t==2&&y==1){
							minn=min(minn,k-6);
						}
						minn=min(minn,16-k);
					}
				}
				t++;
			}
		}
		if(t==1){
			if(y==7) minn=0;
			else if(y==8) minn=1;
			else if(y==9) minn=3;
		}
		if(y>=7) minn=min(minn,y-7);
		else minn=min(minn,y+3);
		cout<<minn<<endl;
	}
	return 0;
}

