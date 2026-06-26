#include <bits/stdc++.h>
using namespace std;
int n , m; 
struct Edge {
	int u, v, w; 
} ;
vector<Edge> edges;
int parent[105], sz[105];
bool cmp(Edge a, Edge b){
	if(a.w!=b.w) return a.w<b.w;
	if(a.u!=b.u) return a.u<b.u;
	return a.v<b.v;
}
int find(int x){
	if(parent[x]==x) return x;
	return parent[x]=find(parent[x]);
}
bool uncycle(int a,int b){
	a=find(a);
	b=find(b);
	if(a==b) return false;
	if(sz[a]<sz[b]) swap(a,b);
	parent[b]=a;
	sz[a]+=sz[b];
	return true;
}
int main(){
	if(fopen("CK.INP","r")){
		freopen("CK.INP","r",stdin);
		freopen("CK.OUT","w",stdout);
	}
	cin>>n>>m;
	for(int i =1;i<=n;i++){
		parent[i]=i;
		sz[i]=1;
	}
	for(int i =0;i<m;i++){
		Edge x;
		cin>>x.u>>x.v>>x.w;
		edges.push_back(x);
	}
	
	sort(edges.begin(),edges.end(),cmp);
	vector<Edge> res;
	int wt=0;
	for(int i =0;i<edges.size();i++){
		Edge x=edges[i];
		if(uncycle(x.u,x.v)){
			wt+=x.w;
			res.push_back(x);
			if(res.size()==n-1) break;
		}
	}
	if(res.size()!= n-1) cout<<0<<endl;
	else{
		cout<<wt<<endl;
		for(int i =0;i<res.size();i++){
			cout<<res[i].u<<" "<<res[i].v<<" "<<res[i].w<<endl;
		}
	}
	
}
