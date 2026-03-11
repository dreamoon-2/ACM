#include<bits/stdc++.h>
using namespace std;
unordered_map <char , bool > mp;
int main()
{
	int n,m,t,T,r,x;
	string s;
	cin>>T;
	char c;
	c=getchar();
	for(char i='a';i<='z';i++){
		mp[i]=1;
	}
	for(char i='A';i<='Z';i++){
		mp[i]=1;
	}
	for(char i='0';i<='9';i++){
		mp[i]=1;
	}
	while(T--){
		getline(cin,s);
		cout<<s<<endl;
		cout<<"AI: ";
		while(s[0]==' ') s.erase(0,1);
		while(s[s.size()-1]==' ') s.erase(s.size()-1,1);
		while(s.find("  ")!=-1){
			t=s.find("  ");
			x=s.size();
			for(int i=t;i<s.size();i++){
				if(s[i]!=' '){
					x=i;
					break;
				}
			}
			s.replace(t,x-t," ");
		}
		for(int i=0;i<s.size();i++){
			if(s[i]==' '&&!mp[s[i+1]])
			s.erase(i,1);
		}
		for(int i=0;i<s.size();i++){
			if(s[i]>='A'&&s[i]<='Z'&&s[i]!='I'){
				s[i]+=32;
			}
		}
		t=-1;
		while(1){
			t=s.find('I',t+1);
			if(t!=-1&&(t-1<0||!mp[s[t-1]])&&(t+1>s.size()-1||!mp[s[t+1]]))
			s.replace(t,1,"You");
			if(t==-1) break;
		}
		t=-1;
		while(1){
			t=s.find("me",t+1);
			if(t!=-1&&(t-1<0||!mp[s[t-1]])&&(t+2>s.size()-1||!mp[s[t+2]]))
			s.replace(t,2,"You");
			if(t==-1) break;
		}
		t=-1;
		while(1){
			t=s.find("can you",t+1);
			if(t!=-1&&(t-1<0||!mp[s[t-1]])&&(t+7>s.size()-1||!mp[s[t+7]]))
			s.replace(t,7,"I can");
			if(t==-1) break;
		}
		t=-1;
		while(1){
			t=s.find("could you",t+1);
			if(t!=-1&&(t-1<0||!mp[s[t-1]])&&(t+9>s.size()-1||!mp[s[t+9]]))
			s.replace(t,9,"I could");
			if(t==-1) break;
		}
		for(int i=0;i<s.size();i++){
			if(s[i]>='A'&&s[i]<='Z'&&s[i]!='I'){
				s[i]+=32;
			}
		}
		while((t=s.find('?'))!=-1){
			s.replace(t,1,"!");
		}
		cout<<s<<endl;
	} 
	return 0;
}
