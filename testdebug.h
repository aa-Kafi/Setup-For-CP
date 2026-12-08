#pragma once
#ifndef ONLINE_JUDGE
namespace dbg {
 #define C std::cerr
 template<class T, class=void> struct I : std::false_type {};
 template<class T> struct I
 <T, std::void_t<decltype(std::begin(std::declval<T&>()))>> : std::true_type {};
 template<class T> void pr(const T& x);
 template<class T, class U> void pr(const std::pair<T,U>& p) 
 { C<<"("; pr(p.first); C<<", "; pr(p.second); C<<")"; }
 template<class T, size_t... i> void pr_t(const T& t, std::index_sequence<i...>) 
 { C<<"("; (..., (C<<(i?", ":""), pr(std::get<i>(t)))); C<<")"; }
 template<class... T> void pr(const std::tuple<T...>& t) 
 { pr_t(t, std::index_sequence_for<T...>{}); }
 template<class T> void pr(std::stack<T> s) 
 { C<<"["; while(s.size()){ pr(s.top()); s.pop(); if(s.size())C<<", "; } C<<"]"; }
 template<class T> void pr(std::queue<T> q) 
 { C<<"["; while(q.size()){ pr(q.front()); q.pop(); if(q.size())C<<", "; } C<<"]"; }
 template<class T> void pr(std::priority_queue<T> q) 
 { C<<"["; while(q.size()){ pr(q.top()); q.pop(); if(q.size())C<<", "; } C<<"]"; }
 template<class T> void pr(const T& x) {
 if constexpr(I<T>::value && !std::is_same_v<T, std::string>) 
 { C<<"{"; int f=0; for(auto& i:x) { C<<(f++?", ":""); pr(i); } C<<"}"; }
 else if constexpr(std::is_same_v<T, std::string>) C<<'"'<<x<<'"';
 else if constexpr(std::is_same_v<T, bool>) C<<(x?"true":"false");
 else C<<x;
 }
 template<class H, class... T> void pr_v(const char* s, H&& h, T&&... t) {
 int c=0; while(*s==' '||*s==',') s++; const char* st=s;
 while(*s && (*s!=',' || c>0)) 
 { if(*s=='('||*s=='['||*s=='{') c++; if(*s==')'||*s==']'||*s=='}') c--; s++; }
 C.write(st, s-st)<<"="; pr(h);
 if constexpr(sizeof...(t)) { C<<", "; pr_v(s, t...); } else C<<'\n';
 }
 #undef C
}
#define debug(...) \
std::cerr<<"L"<<__LINE__<<" ", dbg::pr_v(#__VA_ARGS__, __VA_ARGS__)
#define debug_grid(m) std::cerr<<"L"<<__LINE__<<" "<<#m<<":\n"; \
for(const auto& r:m){std::cerr<<"  ";dbg::pr(r);std::cerr<<'\n';}
#else
#define debug(...)
#define debug_grid(...)
#endif