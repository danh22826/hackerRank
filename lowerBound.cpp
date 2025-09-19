#include <bits/stdc++.h>
using namespace std;
int main ()
{
	int n; cin >> n;
	vector<int> v(n);
	for(int &x : v)
	{
		cin >> x;
	}
	sort(v.begin(),v.end());
	int m; cin >> m;
	vector<int> v2(m);
	for(int &x : v2)
	{
		cin >> x;
	}
	for(int i = 0 ; i < m; i++)
	{
		auto it = lower_bound(v.begin(),v.end(),v2[i]);
		if(it != v.end() && *it == v2[i])
		{
			cout << "Yes" << " " <<it - v.begin() + 1 << endl;
		}
		else cout <<"No" << " " <<it-v.begin()+1 << endl;
	}
	
	return 0;
}
