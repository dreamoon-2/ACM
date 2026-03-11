#include<bits/stdc++.h>
using namespace std;
int main()
{
	long long n,m,k,p;
	long long t;
	cin>>n>>m>>k>>p;
	t=min(m,k/p);
	if(n==p){
		if(k%n==0){
			cout<<"YES"<<endl;
			for(int i=1;i<=n;i++){
				cout<<k/n<<' '<<m-k/n<<endl;
			}
		}
		else cout<<"NO"<<endl;
	}
	else if((k-t*p)/(n-p)>=t||((k-t*p)%(n-p))&&(k-t*p)/(n-p)==t-1){
		cout<<"NO"<<endl;
	}
	else {
		cout<<"YES"<<endl;
		for(int i=1;i<=n;i++){
			if(i<=p){   
				cout<<t<<' '<<m-t<<endl;
				k-=t;
			}
			else if(i>p){
				if(k>t-1){
					cout<<t-1<<' '<<m-t+1<<endl;
					k-=t-1;
				}
				else{
					cout<<k<<' '<<m-k<<endl;
					k=0;
				}
			}
			//cout<<s<<endl;
		}
	}
	return 0;
}
