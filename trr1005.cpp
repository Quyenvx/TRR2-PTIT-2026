#include<bits/stdc++.h>
using namespace std;
int main(){
	if(fopen("DT.INP","r")){
		freopen("DT.INP","r",stdin);
		freopen("DT.OUT","w",stdout);
	}
	int t ; cin>>t;
	int n , m ; cin>>n>>m;
	int a[105][2];
	for(int i =1;i<=m;i++){
		cin>>a[i][0]>>a[i][1];
	}
	if(t==1){
		int d[105]={0};
		for(int i =1;i<=m;i++){
			d[a[i][0]]++;
			d[a[i][1]]++;
		}
		for(int i =1;i<=n;i++) cout<<d[i]<<" ";
		cout<<endl;
	}
	else if(t==2){
		vector<int> ke[105];
		for(int i =1;i<=m;i++){
			ke[a[i][1]].push_back(a[i][0]);
			ke[a[i][0]].push_back(a[i][1]);
		}
		cout<<n<<endl;
		for(int i =1;i<=n;i++){
			cout<<ke[i].size()<<" ";
			for(int j =0;j<ke[i].size();j++){
				cout<<ke[i][j]<<" ";
			}
			cout<<endl;
		}
	}
}

