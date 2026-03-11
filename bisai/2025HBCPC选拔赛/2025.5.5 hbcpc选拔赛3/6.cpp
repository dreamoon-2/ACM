#include<bits/stdc++.h>
using namespace std;
const int N= 1e5+5;
int head[N],num,b[N],headu[N],f[N],n,m,k,dis[N];
double r[N],w[N];
struct edge{
	int to,next;
}e[N];
inline void add(int x,int y){
	e[++num].next=head[x];
	e[num].to=y;
	head[x]=num;
}
inline void init()
{
	for(int i=1;i<=n;i++)
	f[i]=i;
}
inline int find(int x){
	return f[x]==x?x:f[x]=find(f[x]);
}
inline void connect(int x,int y)
{
	int X=find(x),Y=find(y);
	f[X]=Y;
}
queue<int > q;
int main()
{
	int x,y,pd=0;
	double p,v;
	cin>>n>>m>>k;
	for(int i=1;i<=n;i++){
		scanf("%lf",&r[i]);
	}
	init();
	for(int i=1;i<=m;i++){
		cin>>x>>y;
		add(x,y);
		add(y,x);
		connect(x,y);
	}
	for(int i=1;i<=n;i++){
		if(!b[find(i)]){
			headu[++headu[0]]=f[i];
			b[f[i]]=1;
		} 
	}
	fill(b,b+n+1,0);
	for(int i=1;i<=k;i++){
		cin>>x>>v;
		if(w[x]&&w[x]!=v) {
			pd=1;
		}
		w[x]=v;
		b[x]=1;
		q.push(x);
		while(!q.empty()&&!pd){
			x=q.front();
			//cout<<x<<endl;
			q.pop();
			for(int i=head[x];i;i=e[i].next){
				v=-w[x]*r[x]/r[e[i].to];
				//cout<<x<<' '<<e[i].to<<' '<<w[x]<<' '<<v<<' '<<w[e[i].to]<<' '<<r[x]<<endl;
				if(!b[e[i].to]){
					q.push(e[i].to);
					b[e[i].to]=1;
					w[e[i].to]=v;
				}
				else if(v!=w[e[i].to]){
					//cout<<x<<' '<<e[i].to<<' '<<w[x]<<' '<<v<<' '<<w[e[i].to]<<endl;
					pd=1;
					break;
				}
			}
		}
	}
	while(!q.empty()) q.pop();
	//cout<<headu[0]<<endl;
	for(int i=1;i<=headu[0];i++){
		int pd2=0;
		x=headu[i];
		if(b[x]) continue;
		//cout<<x<<endl;
		q.push(x);
		b[x]=1;
		while(!q.empty()){
			x=q.front();
			//cout<<x<<endl;
			q.pop();
			for(int i=head[x];i;i=e[i].next){
				v=0;
				//cout<<x<<' '<<e[i].to<<' '<<w[x]<<' '<<v<<' '<<w[e[i].to]<<' '<<r[x]<<endl;
				if(!b[e[i].to]){
					q.push(e[i].to);
					b[e[i].to]=1;
					dis[e[i].to]=dis[x]?0:1;
				}
				else if(dis[x]==dis[e[i].to]){
					pd2=1; 
					//cout<<x<<' '<<e[i].to<<' '<<w[x]<<' '<<v<<' '<<w[e[i].to]<<endl;
					break;
				}
			}
		}
		if(!pd2&&pd!=1) pd=2;
	}
	if(pd==1){
		printf("It is not steampunk!");
	}
	else{
		if(pd==2){
			cout<<"oo"<<endl;
		}
		else{
			printf("Steampunk!\n");
			for(int i=1;i<=n;i++){
				if(w[i]==0) w[i]=w[i];
				printf("%.4lf ",w[i]);
			}
		}
	}
	return 0;
}
