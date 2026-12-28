#include <bits/stdc++.h>
using namespace std;
int main(){
	
	int n,av=0;
	cin>>n;
	int p[n],q[n];
	for(int i{};i<n;i++){
		cin>>p[i]>>q[i];
		if(q[i]-p[i]>=2){
			av++;
		}
	}
	cout<<av;
	
	
return 0;	
}
