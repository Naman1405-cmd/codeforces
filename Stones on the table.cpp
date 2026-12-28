#include <bits/stdc++.h>
using namespace std;
int main(){
	
	string s;
	int n,count=0;
	cin>>n;
	cin>>s;
	
	for (int i{};i<n-1;i++){
		if(s[i]==s[i+1]){
			count++;
		}
	}
	cout<<count;
	
return 0;	
}
