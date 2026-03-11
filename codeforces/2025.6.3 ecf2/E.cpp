#include<bits/stdc++.h>
#define YES cout<<"YES"<<endl;
#define NO cout<<"NO"<<endl;
#define ll long long
#define PII pair<int ,int >;
const int N =2e5+5;
const int M =+5;
using namespace std;
set<int > cb;
set<int > bc;
set<int > ca;
set<int > ba;
int main()
{
	/*ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);*/
	ll T,n,k,m,l,r,sum,pos;
	string s;
	char x,y;
	cin>>T;
	while(T--){
		cin>>n>>m;
		cin>>s;
		for(int i=1;i<=m;i++){
			cin>>x>>y;
			if(x=='c'&&y=='b') cb.insert(i);
			if(x=='b'&&y=='c') bc.insert(i);
			if(x=='c'&&y=='a') ca.insert(i);
			if(x=='b'&&y=='a') ba.insert(i);
		}
		for(int i=0;i<s.size();i++){
			if(s[i]=='b'){
				if(!ba.empty()){
					ba.erase(ba.begin());
					s[i]='a';
				}
				else if(!bc.empty()){
					auto it=ca.lower_bound(*bc.begin());
					if(it!=ca.end()){
						ca.erase(it);
						bc.erase(bc.begin());
						s[i]='a';
					}
				}
			}
			else if(s[i]=='c'){
				if(!ca.empty()){
					ca.erase(ca.begin());
					s[i]='a';
				}
				else if(!cb.empty()){
					auto it=ba.lower_bound(*cb.begin());
					if(it!=ba.end()){
						ba.erase(it);
						cb.erase(cb.begin());
						s[i]='a';
					}
					else {
						cb.erase(cb.begin());
						s[i]='b';
					}
				}
			}
		}
		cb.clear();
		bc.clear();
		ba.clear();
		ca.clear();
		
		cout<<s<<endl;
	}
	return 0;
}
