#include<bits/stdc++.h>
using namespace std;
int n,s ; int a[105][105];
bool visited[105]={false};
int cnt=0;

void dfs(int x){
	visited[x]=true;
	cnt++;
	for(int i =1;i<=n;i++){
		if(a[x][i]==1&&!visited[i]){
			dfs(i);
		}
	}
}

bool check(){
	memset(visited,false,sizeof(visited));
	cnt=0;
	dfs(1);
	if(cnt!=n) return false;
	return true;
}

void prim(int x){
	memset(visited,false,sizeof(visited));
	visited[x]=true;
	int ct=0;
	vector<pair<int,int> > res;
	while(res.size()<n-1){
		int st, en, min_wt=10000;
		for(int i =1;i<=n;i++){
			if(visited[i]){
				for(int j =1;j<=n;j++){
					if(!visited[j]&&a[i][j]!=0&&a[i][j]!=10000
					&&min_wt>a[i][j]){
						min_wt=a[i][j];
						st=i;en=j;
					}
				}
			}
		}
		ct+=min_wt;
		visited[en]=1;
		res.push_back(make_pair(min(st,en),max(st,en)));
	}
	cout<<ct<<endl;
	for(int i =0;i<res.size();i++){
		cout<<res[i].first<<" "
		<<res[i].second<<" "
		<<a[res[i].first][res[i].second]<<endl;
	}
}


int main(){
	if(fopen("CK.INP","r")){
		freopen("CK.INP","r",stdin);
		freopen("CK.OUT","w",stdout);
	}

	cin>>n>>s;
	for(int i =1;i<=n;i++){
		for(int j =1;j<=n; j++){
			cin>>a[i][j];
		}
	}
	if(!check) cout<<0<<endl;
	else {
		prim(s);
	}
}

