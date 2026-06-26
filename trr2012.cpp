#include <bits/stdc++.h>
using namespace std;
int n ; 
int a[105][105] ;
bool visited[105]={false};
vector<vector<int>> res ;


void bfs(int u , vector<int> &comp){
	queue<int> q ;
	q.push(u);
	visited[u]=true;
	while(!q.empty()){
		int x= q.front();q.pop();
		comp.push_back(x);
		for(int v =1; v <=n ; v++){
			if(a[x][v]==1&&!visited[v]){
				visited[v]=true;
				q.push(v);
			}
		}
	}
}

int main(){
	if(fopen ("TK.INP","r")){
		freopen ("TK.INP","r",stdin);
		freopen ("TK.OUT","w",stdout);
	}
	
	cin>>n ; 
	for(int i =1 ; i <=n ; i ++)
		for(int j=1;j<=n; j++) 
		cin>>a[i][j];
	
	memset(visited,false,sizeof(visited));
	
	for(int i =1;i<=n;i++){
		if(!visited[i]){
			vector<int> comp ;
			bfs(i,comp);
			sort(comp.begin(),comp.end());
			res.push_back(comp);
		}
	}
	cout<<res.size()<<endl;
	for(auto cmp:res){
		for(int x:cmp)
			cout<<x<<" ";
		cout<<endl;
	}

}
