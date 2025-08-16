#include <bits/stdc++.h>
using namespace std;
template <typename F, typename S>
std::ostream& operator<<(std::ostream& os, const std::pair<F, S>& p) {
    return os << "(" << p.first << ", " << p.second << ")";
}
template <typename T>
std::ostream& operator<<(std::ostream& os, const std::vector<T>& v) {
    os << "{";
    for (auto it = v.begin(); it != v.end(); ++it) {
        if (it != v.begin())
            os << ", ";
        os << *it;
    }
    return os << "}";
}
template <typename T>
std::ostream& operator<<(std::ostream& os, const std::set<T>& v) {
    os << "[";
    for (auto it = v.begin(); it != v.end(); ++it) {
        if (it != v.begin())
            os << ", ";
        os << *it;
    }
    return os << "]";
}
template <typename T>
std::ostream& operator<<(std::ostream& os, const std::multiset<T>& v) {
    os << "[";
    for (auto it = v.begin(); it != v.end(); ++it) {
        if (it != v.begin())
            os << ", ";
        os << *it;
    }
    return os << "]";
}
template <typename F, typename S>
std::ostream& operator<<(std::ostream& os, const std::map<F, S>& v) {
    os << "[";
    for (auto it = v.begin(); it != v.end(); ++it) {
        if (it != v.begin())
            os << ", ";
        os << it->first << " = " << it->second;
    }
    return os << "]";
}
template <typename F, typename S>
std::ostream& operator<<(std::ostream& os, const std::unordered_map<F, S>& v) {
    os << "[";
    for (auto it = v.begin(); it != v.end(); ++it) {
        if (it != v.begin())
            os << ", ";
        os << it->first << " = " << it->second;
    }
    return os << "]";
}
#define dbg(args...)                 \
    do                               \
    {                                \
        std::cerr << #args << " : "; \
        faltu(args);                 \
    } while (0)
inline void faltu() {
    std::cerr << endl;
}
template <typename T>
void faltu(T a[], int n) {
    for (int i = 0; i < n; ++i)
        std::cerr << a[i] << ' ';
    std::cerr << std::endl;
}
template <typename T, typename... hello>
void faltu(T arg, const hello &...rest) {
    std::cerr << arg << ' ';
    faltu(rest...);
}
