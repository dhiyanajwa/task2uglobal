#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(){
	
	int counts =0;
	vector<string> namelist;
	string names;
	cout << "=== USER NAMES COUNT LIST ===";
	
	cout << "\n\n Please enter how many number of names you want to enter: ";
	cin >> counts;
	
	
	for(int i = 0; i < counts; i++){
		cout << "Please enter name " << (i + 1) << " of " << counts << ": ";
		cin >> names;
		namelist.push_back(names);
		
	} 
	
	sort(namelist.begin(), namelist.end());
	
	cout << "\n Sorted List of names\n";
	for (const string& name: namelist){
		cout << name << "\n";
	}
	
	return 0;
}