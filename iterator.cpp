#include <iostream>
#include <vector>
#include <deque>
#include <list>
#include <forward_list>
#include <set>
#include <map>
#include <unordered_set>
#include <unordered_map>
#include <stack>
#include <queue>
using namespace std;

int main() {
    // 1. Vector (Random Access Iterator)
    vector<int> v = {10, 20, 30, 40};
    cout << "Vector Iterator: ";
    for (auto it = v.begin(); it != v.end(); ++it) {
        cout << *it << " ";
    }
    cout << "\n";

    // Using reverse_iterator
    cout << "Vector Reverse Iterator: ";
    for (auto rit = v.rbegin(); rit != v.rend(); ++rit) {
        cout << *rit << " ";
    }
    cout << "\n";

    // Using const_iterator (cannot modify values)
    cout << "Vector Const Iterator: ";
    for (vector<int>::const_iterator cit = v.cbegin(); cit != v.cend(); ++cit) {
        cout << *cit << " ";
        // *cit = 100; // ❌ not allowed
    }
    cout << "\n";

    // 2. Deque (Random Access Iterator)
    deque<int> dq = {1, 2, 3, 4};
    cout << "Deque Iterator: ";
    for (auto it = dq.begin(); it != dq.end(); ++it) {
        cout << *it << " ";
    }
    cout << "\n";

    // 3. List (Bidirectional Iterator)
    list<int> lst = {5, 10, 15};
    cout << "List Iterator: ";
    for (auto it = lst.begin(); it != lst.end(); ++it) {
        cout << *it << " ";
    }
    cout << "\n";

    // 4. Forward List (Forward Iterator)
    forward_list<int> fl = {100, 200, 300};
    cout << "Forward List Iterator: ";
    for (auto it = fl.begin(); it != fl.end(); ++it) {
        cout << *it << " ";
    }
    cout << "\n";

    // 5. Set (Bidirectional Iterator)
    set<int> s = {50, 60, 70};
    cout << "Set Iterator: ";
    for (auto it = s.begin(); it != s.end(); ++it) {
        cout << *it << " ";
    }
    cout << "\n";

    // 6. Map (Bidirectional Iterator)
    map<int, string> mp = {{1, "One"}, {2, "Two"}, {3, "Three"}};
    cout << "Map Iterator: ";
    for (auto it = mp.begin(); it != mp.end(); ++it) {
        cout << it->first << ":" << it->second << "  ";
    }
    cout << "\n";

    // 7. Unordered Set (Forward Iterator)
    unordered_set<int> us = {7, 8, 9};
    cout << "Unordered Set Iterator: ";
    for (auto it = us.begin(); it != us.end(); ++it) {
        cout << *it << " ";
    }
    cout << "\n";

    // 8. Unordered Map (Forward Iterator)
    unordered_map<int, string> ump = {{1, "A"}, {2, "B"}};
    cout << "Unordered Map Iterator: ";
    for (auto it = ump.begin(); it != ump.end(); ++it) {
        cout << it->first << ":" << it->second << "  ";
    }
    cout << "\n";

    // 9. Stack (No Iterators)
    stack<int> st;
    st.push(10); st.push(20); st.push(30);
    cout << "Stack (no iterator, only top access): ";
    while (!st.empty()) {
        cout << st.top() << " ";
        st.pop();
    }
    cout << "\n";

    // 10. Queue (No Iterators)
    queue<int> q;
    q.push(1); q.push(2); q.push(3);
    cout << "Queue (no iterator, only front/back access): ";
    while (!q.empty()) {
        cout << q.front() << " ";
        q.pop();
    }
    cout << "\n";

    // 11. Priority Queue (No Iterators)
    priority_queue<int> pq;
    pq.push(100); pq.push(50); pq.push(200);
    cout << "Priority Queue (no iterator, only top access): ";
    while (!pq.empty()) {
        cout << pq.top() << " ";
        pq.pop();
    }
    cout << "\n";

    return 0;
}
