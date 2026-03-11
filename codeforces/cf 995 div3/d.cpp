#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
#include<cstdlib>
using namespace std;
int a[200005];
int main()
{
	int T,n,L,R,x,y,k,l,r,s;
	cin>>T;
	while(T--){
		s=0;
		scanf("%d%d%d",&n,&L,&R);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
			s+=a[i];
		}
		sort(a+1,a+n+1);
		l=s-R;
		r=s-L;
		L=x=y=1;
		R=2;
		s=0;
		while(R<=n){
			if(a[L]+a[R]<l||L==R){
				R++;
				if(a[R]==a[R+1]){
					while(a[R]==a[R+1]){
						y++;
					R++;
					}
				}
				else y=1;
			}
			else if(a[L]+a[R]>=l&&a[L]+a[R]<=r){
				s+=x*y;
				R++;
				if(a[R]==a[R+1]){
					while(a[R]==a[R+1]){
						y++;
					R++;
					}
				}
				else y=1;
				
			}
			else if(a[L]+a[R]>r){
				L++;
				if(a[L]==a[L+1]){
					while(a[L]==a[L+1]){
						x++;
					L++;
					}
				}
				else x=1;
				
			}
		}
		cout<<endl<<l<<' '<<r<<' '<<s<<endl<<endl;
	}
	return 0;
}
