#include <bits/stdc++.h>
using namespace std;
int main()
{
	int n; cin >> n;
	vector<int> v(n);
	for(int& x : v)
	{
		cin >> x;
	}
	int x,a,b;
	cin >> x;
	cin >> a >> b;
	if(x >= 0 && x < v.size())
	{
		v.erase(v.begin()+x-1);
	}
	if(a >= 0 && b >=a && b < v.size())
	{
		v.erase(v.begin()+a-1,v.begin()+b-1);
	}
	cout << v.size() << endl;
	for(int x : v)
	{
		cout << x << " ";
	}
	return 0;
}
