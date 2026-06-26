#include<bits/stdc++.h>
using namespace std;
int n ,x; int a[105][105]; 
bool visited[105] ={false} ;
vector<pair<int,int> > ans;

void dfs(int x){
	visited[x]=true;
	for(int i =1;i<=n;i++){
		if(a[x][i]==1&&!visited[i]){
			ans.push_back(make_pair(min(x,i),max(x,i)));
			dfs(i);
		}
	}
}

void bfs(int x){
	queue<int> q ;
	q.push(x);
	visited[x]=true;
	while(!q.empty()){
		int u=q.front();
		q.pop();
		for(int i=1;i<=n;i++){
			if(a[u][i]==1&&!visited[i]){
			ans.push_back(make_pair(min(u,i),max(u,i)));
			visited[i]=true;
			q.push(i);
			}
		}
	}
	
}


int main(){
	if(fopen("CK.INP","r")){
		freopen("CK.INP","r",stdin);
		freopen("CK.OUT","w",stdout);
	}
	int t; cin>>t;
	cin>>n>>x;
	for(int i =1;i<=n;i++){
		for(int j =1;j<=n;j++){
			cin>>a[i][j]; 
		} 
	} 
	if(t==1){
		dfs(x);
		if((int)ans.size()!=(n-1)) cout<<0<<endl;
		else {
			cout<<n-1<<endl;
			for(int i =0;i<(int)ans.size();i++){
				cout<<ans[i].first<<" "<<ans[i].second<<endl;
			}
		}
	}
	else if(t==2){
		bfs(x);
		if((int)ans.size()!=(n-1)) cout<<0<<endl;
		else {
			cout<<n-1<<endl;
			for(int i =0;i<(int)ans.size();i++){
				cout<<ans[i].first<<" "<<ans[i].second<<endl;
			}
		}
	}
} 

