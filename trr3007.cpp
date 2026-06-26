#include<bits/stdc++.h>
using namespace std;
int n ,x; 
int a[105][105];
vector<int> adj[105] ; 
bool visited[105]={false};
long long cnt=0; 
vector<int> path; 

void hamilton(int u){
	if(path.size()==n){
		if(a[u][x]==1){
			cnt++;
			for (int i =0;i<path.size();i++) cout<<path[i]<<" ";
			cout<<x<<endl; 
		}
		return ;
	}
	for(int i=0;i<adj[u].size();i++){
		int v=adj[u][i];
		if(!visited[v]){
			visited[v]=true;
			path.push_back(v);
			hamilton(v);
			path.pop_back();
			visited[v]=false;
		}
	}
}

int main(){
	if(fopen("CT.INP","r")){
		freopen("CT.INP","r",stdin);
		freopen("CT.OUT","w",stdout); 
	} 
	cin>>n>>x;
	for(int i =1;i<=n;i++){
		for(int j =1;j<=n;j++){
			cin>>a[i][j];
			if(a[i][j]==1) adj[i].push_back(j); 
		}
	}
	visited[x]=true;
	path.push_back(x);
	hamilton(x);
	cout<<cnt<<endl;
} 

