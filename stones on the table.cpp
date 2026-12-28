#include <bits/stdc++.h>
using namespace std;
int main(){
	
	string s;
	cin>>s;
	for(int i{};i<s.size();i++){
		for(int j{};i+1;j++){
			if(s[i]==s[j]){
				s.erase(i,1);
			}
		}
	}
	cout<<s;	
	
return 0;	
}
