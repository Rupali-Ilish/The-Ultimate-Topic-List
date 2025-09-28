#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl "\n"
#define fast_io ios_base::sync_with_stdio(false), cin.tie(NULL), cout.tie(NULL)

bool dp[110];
void game()
{
    dp[0] = false;
    dp[1] = false;
    dp[2] = true;
    dp[3] = true;
    dp[4] = true;
    dp[5] = true;
    for (ll i = 6; i <= 101; i++)
    {
        if (!dp[i - 2] or !dp[i - 3] or !dp[i - 5])
        {
            dp[i] = true;
        }
        else
        {
            dp[i] = false;
        }
    }
}
void Rupalisaurus()
{
    ll n;
    cin >> n;
    if (dp[n])
    {
        cout << "First\n";
    }
    else
    {
        cout << "Second\n";
    }
}

int32_t main()
{
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    fast_io;

    game();

    ll t, tc = 0;
    cin >> t;
    while (t--)
    {
        // cout<<"Case "<< ++tc <<": ";
        Rupalisaurus();
    }
}
