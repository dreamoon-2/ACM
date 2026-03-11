#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main(){
	int T,n,x,v,t,k,m,d,c;
	cin>>T;
	while(T--){
		cin>>m>>d>>c;
		if(m<6||(m==6&&d<=20)){
			if(c>1800) cout<<"^_^"<<endl;
			else if(c==1800) cout<<"Ok!"<<endl;
			else cout<<"Need more!"<<endl;
		}
		else if(m==6||(m==7&&d<=11)){
			if(c>2000) cout<<"^_^"<<endl;
			else if(c==2000) cout<<"Ok!"<<endl;
			else cout<<"Need more!"<<endl;
		}
		else{
			cout<<"Too late!"<<endl;
		}
	}
	return 0;
} 
