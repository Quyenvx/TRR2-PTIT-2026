#include<bits/stdc++.h>
using namespace std;

int n , u, v;
int a[105][105];
bool visited[105]={false};
int pre[105];

void bfs(int u){
	queue <int> q;
	q.push(u);
	visited[u]=true;
	while(!q.empty()){
		 int x= q.front(); q.pop();
		 for(int i =1;i<=n;i++){
		 if(a[x][i]==1&&!visited[i]){
		 	visited[i]=true;
		 	q.push(i);
		 	pre[i]=x;
		 	if(i==v) break;
		 }
		}
	}
}


int main(){

	if(fopen("TK.INP","r")){
		freopen("TK.INP","r",stdin);
		freopen("TK.OUT","w",stdout);
	
	}
	int t;
	cin>>t ;
	cin>>n>>u>>v;
    for(int i = 1; i <= n; i++)
        for(int j = 1; j <= n; j++)
            cin >> a[i][j];
    if(t==1){
    	int count =0 ; 
    	for(int k =1 ; k<=n ; k ++){
    		if(a[u][k]==1&&a[k][v]==1) count++;
		}
		cout<<count<<endl;
	}
	if(t==2){
		bfs(u);
		vector<int> path;
		if(!visited[v]) cout<<0<<endl;
		else{
			int x=pre[v];
			path.push_back(v);
			while(x!=u){
				path.push_back(x);
				x=pre[x];
			}
			path.push_back(u);
			reverse(path.begin(),path.end());
			for(int i =0;i<path.size();i++) cout<<path[i]<<" ";
			cout<<endl;
		}
	}
}

