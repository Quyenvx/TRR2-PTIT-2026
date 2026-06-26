#include<bits/stdc++.h>
using namespace std;
int n ;
int a[105][105];
bool visited[105]={false};
vector<int> path;
void dfs(int x){
	visited[x]=true;
	path.push_back(x);
	for(int i =1;i<=n;i++){
		if(a[x][i]==1&&!visited[i]){
			dfs(i);
		}
	}
}

int main(){
	if(fopen("TK.INP","r")){
		freopen("TK.INP","r",stdin);
		freopen("TK.OUT","w",stdout);
	}
	cin>>n;
	for(int i=1;i<=n;i++){
		for(int j =1;j<=n;j++)
		cin>>a[i][j];
	}
	int cnt=0 ;
	vector<vector<int> > res;
	memset(visited,false,sizeof(visited));
	for(int i =1;i<=n;i++){
		if(!visited[i]){
			cnt++;
			path.clear();
			dfs(i);
			sort(path.begin(),path.end());
			res.push_back(path);
		}
	}
	cout<<cnt<<endl;
	for(int i =0;i<res.size();i++){
		for(int j=0;j<res[i].size();j++){
			cout<<res[i][j]<<" ";
		}
		cout<<endl;
	}
	
}

