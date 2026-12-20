#include <bits/stdc++.h>

using ld = long double;
using uint = unsigned int;
using ull = unsigned long long;
using ll = long long;

ull max(ull a,ull b){
    return (a > b)? a : b;
}

ull min(ull a,ull b){
    return (a < b)? a : b;
}

struct books{
    ull w;
    ull c;
    ull v;
};

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    ull n = 0;
    std::cin >> n;
    std::vector<books> m(n,{0,0,0});
    ull s = 0;
    for(ull i = 0;i < n;i ++){
        std::cin >> m[i].w;
        std::cin >> m[i].c;
        std::cin >> m[i].v; 
        s += m[i].w;
    }
    std::sort(m.begin(),m.end(),[](books a,books b){return a.w + a.c < b.w + b.c;});
    std::vector<ull> f(s + 1,-1);
    f[0] = 0;
    s = 0;
    ull v = 0;
    for(auto &e : m){
        for(ll i = min(e.c,s);i >= 0;i --){
            if(f[i] == -1) continue;
            f[i + e.w] = max(f[i + e.w],f[i] + e.v);
            v = max(v,f[i + e.w]);
        }
    }
    std::cout << v << "\n";
    return 0;
}
