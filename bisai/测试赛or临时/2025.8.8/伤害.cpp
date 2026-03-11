#include<bits/stdc++.h>
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define ll long long
#define int long long
#define endl '\n'
#define dbg(x) cout<<#x<<' '<<x<<endl
#define segdd(x) x?x:(tr.push_back((seg){}),x=tr.size()-1)

using namespace std;
inline int gcd(int a,int b){
    return b?gcd(b,a%b):a;
}
inline bool bij(int p1, int q1, int p2, int q2){
    return p1*q2<p2*q1;
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    
    int T; 
    cin>>T;
    while(T--){
        ll K,N,A,B,C,D;
        cin>>K>>N>>A>>B>>C>>D; 
        ll KD=K*D,NC=N*C,KB=K*B,NA=N*A;
        ll t=KD/NC,m0=ceil((double)KD/NC),u=KB/NA;                 
        ll num1=C*(t+1),den1=D;
        bool pd=(m0<=u);
        ll num2=0,den2=1;
        if(pd){
            num2=K*(m0+1);
            den2=N*m0;
        }
        ll P=num1,Q=den1;
        if(pd&&bij(P,Q,num2,den2)){
			P=num2;
			Q=den2;
		}
        ll g=gcd(P,Q);
        P/=g;
		Q/=g;
        cout<<P<<'/'<<Q<<endl;
    }
    return 0;
}

