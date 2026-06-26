#include<bits/stdc++.h>
using namespace std;
int n ;
int a[105][105], b[105][105];
bool visited[105]={false};
int cnt=0;
void dfs(int x , int g[105][105]){
	visited[x]=true;
	cnt++;
	for(int i =1;i<=n ;i ++){
		if(g[x][i]==1&&!visited[i]){
			dfs(i,g);
		}
	}
}

bool strong(){
	memset(visited,false,sizeof(visited));
	cnt=0;
	dfs(1,a);
	if(cnt!= n) return false;
	for(int i =1;i<=n;i++){
		for(int  j=1;j<=n;j++){
			b[i][j]=a[j][i];
		}
	}	
	memset(visited,false,sizeof(visited));
	cnt=0;
	dfs(1,b);
	if(cnt!=n) return false;
	return true;
}
bool weak(){
	int g[105][105]={0};
	for(int i =1;i<=n;i++){
		for(int  j=1;j<=n;j++){
			if(a[i][j]==1){
				g[i][j]=1;
				g[j][i]=1;
			}
		}
	}
	memset(visited,false,sizeof(visited));
	cnt=0;
	dfs(1,g);
	if(cnt!=n) return false;
	return true;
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
	if(strong())cout<<1<<endl;
	else if(weak()) cout<<2<<endl;
	else cout<<0<<endl;
}

