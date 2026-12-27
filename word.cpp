#include <bits/stdc++.h>
using namespace std;
int main(){
	
	string s;
	int ucount=0;
	int lcount=0;
	cin>>s;
	for(char& c : s){
		if(islower(static_cast<unsigned char>(c))){
			lcount++;
		}else if(isupper(static_cast<unsigned char>(c))){
			ucount++;
		}
		
	}if (lcount>=ucount){
		for(int i{};i<s.size();i++){
			s[i]=tolower(static_cast<unsigned char>(s[i]));
		}
	}else{
		for(int i{};i<s.size();i++){
			s[i]=toupper(static_cast<unsigned char>(s[i]));
		}
	}
	cout<<s;
	
return 0;	
}
