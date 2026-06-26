#include<bits/stdc++.h>
using namespace std;

int n ; int a[105][105];
bool visited[105]={false};

void bfs(int x){
	queue<int> q;
	q.push(x);
	visited[x]=true;
	while(!q.empty()){
		int x = q.front();
		q.pop();
		for(int i =1;i<=n;i++){
			if(a[x][i]==1&&!visited[i]){
				visited[i]=true;
				q.push(i);
			}
		}
	}
}

int cntlt(){
	int cnt =0 ; 
	for(int i =1;i<=n;i++){
		if(!visited[i]){
			visited[i]=true;
			cnt++;
			bfs(i);
		}
	}
	return cnt;
}

int main(){
	if(fopen("TK.INP","r")){
		freopen("TK.INP","r",stdin);
		freopen("TK.OUT","w",stdout);
		 
	}
	cin>>n;
	for(int i=1;i<=n;i++){
		for(int j =1;j<=n;j++){
			cin>>a[i][j];
		}
	}
	int k =cntlt();

	vector<int> ans;
	for(int i =1;i<=n;i++){
		memset(visited,false,sizeof(visited));
		visited[i]=true;
		if(cntlt()>k) ans.push_back(i);
	}
	cout<<ans.size()<<endl;
	for(int i=0;i<ans.size();i++) cout<<ans[i]<<" ";
	cout<<endl;
} 

