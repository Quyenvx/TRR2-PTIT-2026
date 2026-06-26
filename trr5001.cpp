#include <bits/stdc++.h>
using namespace std;
const int inf=10000;


int main(){
	if(fopen("DN.INP","r")){
		freopen("DN.INP","r",stdin);
		freopen("DN.OUT","w",stdout);
	}
	int n  , s, t;
	int a[105][105];
	cin>>n>>s>>t;
	for(int i=1;i<=n;i++){
		for(int j =1;j<=n;j++){
			cin>>a[i][j];
		}
	}
	vector<int> d(n+1,inf);
	vector<int> pre(n+1, -1); 
	vector<bool> visited(n+1,false);
	d[s]=0;
	for(int i =1;i<=n;i++){
		int u =-1; int mn=inf;
		for(int j=1;j<=n;j++){
			if(!visited[j]&&d[j]<mn){
				mn=d[j];
				u=j;
			}
		}
		if(u==-1) break;
		visited[u]=true;
		for(int v=1;v<=n;v++){
			if(a[u][v]!=0&&a[u][v]!=inf&&d[v]>d[u]+a[u][v]){
				d[v]=d[u]+a[u][v];
				pre[v]=u;
			}
		}
	}
	if(d[t]>=inf){
		cout<<0<<endl;
	}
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
		for(int i =0;i<path.size();i++){
		cout<<path[i]<<" ";
		}
		cout<<endl;
	}
}

