// https://codeforces.com/problemset/problem/682/A
// हर हर महादेव

#include "bits/stdc++.h"
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>

using namespace std;

#define int                long long
#define double             long double
#define FAST               ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL)


const double pi = 3.14159265359;
const int mod = 1000000007;
const int modc = 998244353;
const int inf = LLONG_MAX;
const int neg_inf = LLONG_MIN;


//BINARY EXPONENTIATION(I HOPE SPELLING IS CORRECT)
int inline power(int a, int b, int p){
    a %= p;
    int ans = 1;
    while(b>0){
        if(b & 1)
            ans = (ans*a)%p;
        a = (a*a)%p;
        b >>= 1;
    }
    return ans;
}

//MOD INVERSE (ONLY WORKS WHEN P IS PRIME)
int mod_inv(int n, int p){
    return power(n,p-2, p);
}

int dx[] = {1,0,-1,0,1,-1,1,-1};
int dy[] = {0,1,0,-1,1,1,-1,-1};

const int M = 3e5 + 5;

//SIEVE IN O(N) TIME
/*
vector<int>lp(M);
vector<int>pr;
void sieve()
{
    lp[0] = 1;

    for(int i = 2 ; i < M ; i++)
    {
        if(lp[i] == 0)
        {
            lp[i] = i;
            pr.push_back(i);
        }
        for(int j = 0 ; j < (int)pr.size() && pr[j] <= lp[i] && i * pr[j] < M; j++)
            lp[i * pr[j]] = pr[j];
    }
}
*/

//FOR NCR CALCULATIONS
/*
int fact[M];
int ncr(int n, int r)
{
    int ans = fact[n];
    int denom = (fact[r]*fact[n-r])%mod;
    ans = (ans * mod_inv(denom,mod))%mod;
    return ans;
}
*/

void rec(int i, string &s, bool rev) {
    int n = s.length();

    if(i == n) {
        cout << s << endl;
        return;
    }

    if(!rev) {
        s[i] = '0';
        rec(i + 1, s, false);

        s[i] = '1';
        rec(i + 1, s, true);
    }
    else {
        s[i] = '1';
        rec(i + 1, s, false);

        s[i] = '0';
        rec(i + 1, s, true);
    }
}

void solve()
{
   int n;
   cin>>n;
   string s = "";
   for(int i = 0;i<n;i++) s+="0";
   rec(0,s ,false);
}

int32_t main()
{
    FAST;
    int t = 1;

    int test = 1;
    while(t--)
    {
        solve();
        test++;
    }
}