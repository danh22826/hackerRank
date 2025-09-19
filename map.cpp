#include <bits/stdc++.h>
using namespace std;
int main()
{
	map<string,int> m;
	int n; cin >> n;
	while(n--)
	{
		int choice; cin >> choice;
		switch(choice)
		{
			case 1:
				{
					string s; int x;
					cin >> s >> x;
					m[s] += x;
					break;
				}
			case 2:
				{
					string s; cin >> s;
					auto itr = m.find(s);
					if(itr != m.end())
					{
						m.erase(s);
					}
					break;
				}
			case 3:
				{
					string s; cin >> s;
					auto itr = m.find(s);
					if(itr != m.end())
					{
						cout << itr->second << endl;
					}
					else cout << 0 << endl;
					break;
				}
			default: return 0;
		}
	}
	return 0;
}
