#include<bits/stdc++.h>
using namespace std;
map<string ,bool >b;
map<string ,string > mp;
void write(string s){
	string x;
	for(int i=0;i<s.size();i++){
		if((s[i]>='a'&&s[i]<='z')||(s[i]>='A'&&s[i]<='Z')||s[i]=='_'){
			x.push_back(s[i]);
		}
		else{
			//cout<<s[i]<<' '<<x<<endl;
			if(x.size()&&mp.count(x)&&!b.count(x)){
				b[x]=1;
				write(mp[x]);
				b.erase(x);
			}
			else if(x.size()) cout<<x;
			cout<<s[i];
			x.clear();
		}
	}
	if(x.size()&&mp.count(x)&&!b.count(x)){
		b[x]=1;
		write(mp[x]);
		b.erase(x);
	}
	else if(x.size()) cout<<x;
}
int main()
{
	int n,len=0,t;
	string s,sx;
	char c;
	cin>>n;
	c=getchar();
	while(n--){
		//cout<<n<<endl;
		getline(cin,s);
		if(s[0]=='#'&&s[1]=='d'){
			t=s.find(' ',8);
			mp[s.substr(8,t-8)]=s.substr(t+1,s.size()-t);
			//cout<<"1 "<<s.substr(8,t-8)<<' '<<s.substr(t+1,s.size()-t)<<endl;
		}
		else if(s[0]=='#'&&s[1]=='u'){
			mp.erase(s.substr(7,s.find(7,s.find(' ',7))-7));
		}
		else{
			write(s);
			
		}
		cout<<endl;
	}
	return 0;
}
