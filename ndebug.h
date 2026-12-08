#ifndef ONLINE_JUDGE
template<class A, class B> ostream& operator<<(ostream&, const pair<A, B>&);
template<class T, class = enable_if_t<!is_convertible_v<T, string_view>>>
auto operator<<(ostream& o, const T& v) -> decltype(begin(v), o) {
    o << '{'; auto s = "";
    for (auto&& x : v) o << s << x, s = ", ";
    return o << '}';
}
template<class A, class B> ostream& operator<<(ostream& o, const pair<A, B>& p) {
    return o << '(' << p.first << ", " << p.second << ')';
}
template<class... T> void dbg(const T&... x) {
    [[maybe_unused]] auto s = "";
    ((cerr << s << x, s = ", "), ...);
    cerr << '\n';
}
#define debug(...) do { cerr << "L" << __LINE__ << " [" << #__VA_ARGS__ << "]: "; dbg(__VA_ARGS__); } while (0)
#define debug_grid(...) do { cerr << "L" << __LINE__ << " " #__VA_ARGS__ ":\n"; for (auto&& r : (__VA_ARGS__)) cerr << "  " << r << '\n'; } while (0)
#else
#define debug(...) ((void)0)
#define debug_grid(...) ((void)0)
#endif