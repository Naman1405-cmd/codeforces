#include <algorithm>
#include <cctype>
#include <string>
#include <iostream>
using namespace std;
int main(){
	
	string s,t;
	cin>>s;
	cin>>t;

	transform(s.begin(), s.end(), s.begin(),[](unsigned char c) { return static_cast<char>(tolower(c)); });
	transform(t.begin(), t.end(), t.begin(),[](unsigned char c) { return static_cast<char>(tolower(c)); });
	
	if(s>t){
		cout<<1;
	}else if(s<t){
		cout<<-1;
	}else{
		cout<<0;
	}
	
return 0;	
}
