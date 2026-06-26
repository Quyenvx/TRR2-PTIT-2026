#include <bits/stdc++.h>
using namespace std;
const int inf=10000;
int main(){
	if(fopen("BN.INP","r")){
		freopen("BN.INP","r",stdin);
		freopen("BN.OUT","w",stdout);
	}
	int n, s,t;
	cin>>n>>s>>t;
	int a[105][105];
	for(int i =1;i<=n ;i++){
		for(int j =1 ; j<=n;j++){
			cin>>a[i][j];
		}
	}
	vector<int> d(n+1,inf);
	vector<int> pre(n+1,-1); 
	d[s]=0;
	for(int i =1;i<=n-1;i++){
		for(int u =1;u<=n;u++){
			if(d[u]==inf) continue;
			for(int v=1;v<=n;v++){
				if(a[u][v]==inf||a[u][v]==0) continue;
				if(d[v]>d[u]+a[u][v]){
					d[v]=d[u]+a[u][v];
					pre[v]=u;
				}
			}
		}
	} 
	bool chutrinham =false;
	for(int u =1;u<=n;u++){
			if(d[u]==inf) continue;
			for(int v=1;v<=n;v++){
				if(a[u][v]==inf||a[u][v]==0) continue;
				if(d[v]>d[u]+a[u][v]){
					chutrinham =true;
					break;
				}
			}
			if(chutrinham) break;
	}
	if(chutrinham) cout<<-1<<endl;
	else if(d[t]>=inf) cout<<0<<endl;
	else{
		cout<<d[t]<<endl;
		vector<int> path;
		path.push_back(t);
		int x=pre[t];
		while(x!=s){
			path.push_back(x);
			x=pre[x];
		}
		path.push_back(s);
		reverse(path.begin(),path.end());
		for(int i =0 ; i <path.size();i++){
			cout<<path[i]<<" ";
		}
		cout<<endl;
	}
}


