#include <bits/stdc++.h>
using namespace std;
const int inf=10000;
int main(){
	if(fopen("DN.INP","r")){
		freopen("DN.INP","r",stdin);
		freopen("DN.OUT","w",stdout);
	}
	int n;
	cin>>n;
	int d[105][105];
	int next[105][105];
	for(int i =1;i<=n ;i++){
		for(int j =1 ; j<=n;j++){
			cin>>d[i][j];
			if(i!=j&&d[i][j]!=inf) next[i][j]=j;
			else next[i][j]=-1;
		}
	}
	for(int k=1;k<=n;k++){
		for(int u =1;u<=n;u++){
			for(int  v=1;v<=n;v++){
				if(d[u][k]==inf||d[k][v]==inf) continue;
				if(d[u][v]>d[u][k]+d[k][v]){
					d[u][v]=d[u][k]+d[k][v];
					next[u][v]=next[u][k];
				}
			}
		}
	}
	int u =-1; int v=-1;
	int best =-1;
	for(int i =1;i<=n;i++){
		for(int j =1; j <= n ; j ++){
			if(i==j||d[i][j]==inf) continue;
			if(d[i][j]>best){
				best=d[i][j];
				u=i;
				v=j;
			}
		}
	}
	if(u==-1) cout<<0<<endl;
	else{
		cout<<u<<" "<<v<<" "<<best<<endl;
		vector<int>path;
		int cur=u;
		while(cur!=v){
			path.push_back(cur);
			cur=next[cur][v];
		}
		path.push_back(v);
		for(int i =0;i<path.size();i++) cout<<path[i]<<" ";
		cout<<endl;
	}
	
	
}


