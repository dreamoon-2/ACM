#include <bits/stdc++.h>
using namespace std;
vector<string>ans;
int pro[26];
struct judge{
	char a;
	int b;
	string c;
};
bool cmp(judge x,judge y)
{
	if(x.b<y.b)return true;
	else return false;
}
vector<vector<judge>>v;
int main()
{
	int T;
	cin>>T;
	while(T--)
	{
		ans.clear();
		v.clear();
		int cnt=1;
		unordered_map<string,int>mp;
		vector<string>m;
		m.push_back("111");
		int n;
		cin>>n;
		vector<judge>p;
		v.push_back(p);
		for(int i=1;i<=n;i++)
		{
			string nam;
			char a;
			int tim;
			string s;
			cin>>nam>>a>>tim>>s;
			if(mp[nam]==0){
				mp[nam]=cnt;
				m.push_back(nam);
				cnt++;
				vector<judge>k;
				v.push_back(k);
				v.back().push_back({a,tim,s});
			}
			else{
				v[mp[nam]].push_back({a,tim,s});
			}
		}
		vector<pair<int,int>>v1(v.size()+1);
		vector<pair<int,int>>v2(v.size()+1);
		pair<int,int>ma={0,0};
		for(int i=1;i<v.size();i++)
		{
			memset(pro,0,sizeof(pro));
			sort(v[i].begin(),v[i].end(),cmp);
			for(int j=0;j<v[i].size();j++)
			{
				if(v[i][j].c=="Accepted")
				{
					v1[i].first++,v1[i].second+=v[i][j].b+20*(pro[v[i][j].a-'A']);
					v2[i].first++,v2[i].second+=v[i][j].b+20*(pro[v[i][j].a-'A']);	
					pro[v[i][j].a-'A']=-1;
				}
				else if(v[i][j].c=="Rejected")
				{
					if(pro[v[i][j].a-'A']==-1)continue;
					pro[v[i][j].a-'A']++;
				}
				else if(v[i][j].c=="Unknown")
				{
					if(pro[v[i][j].a-'A']==-1)continue;
					v2[i].first++,v2[i].second+=v[i][j].b+20*(pro[v[i][j].a-'A']);
				}
			}
		}
		for(int i=1;i<v.size();i++)
		{
			if(v1[i].first>ma.first)ma=v1[i];
			else if(v1[i].first==ma.first&&v1[i].second<ma.second)ma=v1[i];
		}
		for(int i=1;i<v.size();i++)
		{
			if(v2[i].first>0&&v2[i].first>ma.first)ans.push_back(m[i]);
			else if(v2[i].first>0&&v2[i].first==ma.first&&v2[i].second<=ma.second)ans.push_back(m[i]);
		}
		sort(ans.begin(),ans.end());
		for(int i=1;i<v.size();i++)cout<<v1[i].first<<" "<<v1[i].second<<endl;
		for(int i=1;i<v.size();i++)cout<<v2[i].first<<" "<<v2[i].second<<endl;
		cout<<ma.first<<" "<<ma.second<<endl;
//		for(int i=0;i<ans.size()-1;i++)
//		{
//			cout<<ans[i]<<" ";
//		}
//		cout<<ans.back()<<endl;
	}
}
