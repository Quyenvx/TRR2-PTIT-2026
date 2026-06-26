#include<bits/stdc++.h>
using namespace std;
int n,s ; int a[105][105];
bool visited[105]={false};
int cnt=0 ;
void dfs(int x){
	cnt++;
	visited[x]=true;
	for(int i=1;i<=n;i++){
		if(a[x][i]==1&&!visited[i]){
			dfs(i);
		}
	}
}
int check(){
	memset(visited,false,sizeof(visited));
	cnt=0 ;
	dfs(1);
	if(cnt!=n) return 0;
	int d=0;
	bool ok1=false,ok2=false;
	for(int i =1;i<=n;i++){
		int x=0,y=0;
		for(int j =1;j<=n;j++){
			if(a[i][j]==1) x++;
			if(a[j][i]==1) y++;
		}
		if(x-y==0) d++;
		else if(x-y==1) ok1=true;
		else if(x-y==-1) ok2=true;
		
	}
	if(d==n-2&& ok1&&ok2) return 2;
	else if(d==n) return 1;
	else return 0 ;
}

int main(){
	if(fopen("CT.INP","r")){
		freopen("CT.INP","r",stdin);
		freopen("CT.OUT","w",stdout);
	}
	int t;
	cin>>t;
	if(t==1){
		cin>>n;
		for(int i =1;i<=n;i++){
			for(int j=1;j<=n;j++){
				cin>>a[i][j];
			}
		}
		cout<<check()<<endl;
	}
	else if(t==2){
		cin>>n>>s;
		for(int i =1;i<=n;i++){
			for(int j =1;j<=n;j++){
				cin>>a[i][j];
			}
		}
		stack<int> st;
		vector<int> ans;
		st.push(s);
		while(!st.empty()){
			int u=st.top();
			int v;
			for(v=1;v<=n;v++){
				if(a[u][v]==1) break;
			}
			if(v<=n){
				st.push(v);
				a[u][v]=0;
			}
			else{
				ans.push_back(u);
				st.pop();
			}
		}
		reverse(ans.begin(),ans.end());
		for(int i =0 ; i <ans.size();i++){
			cout<<ans[i]<<" ";
		}
	}
} 

