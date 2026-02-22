#include <bits/stdc++.h>
using namespace std;

int main()
{
     cout << "================ 14. STRING ================\n";
     string s = "hello";

     // 1) length / size
     cout << "Length: " << s.length() << endl;

     // 2) push_back
     s.push_back('X');
     cout << "After push_back: " << s << endl;

     // 3) pop_back
     s.pop_back();
     cout << "After pop_back: " << s << endl;

     // 4) append
     s.append(" world");
     cout << "After append: " << s << endl;

     // 5) + operator
     string a = s + "!!!";
     cout << "Plus operator: " << a << endl;

     // 6) substr
     cout << "substr(1,3): " << s.substr(1, 3) << endl;

     // 7) find
     cout << "Find 'lo': " << s.find("lo") << endl;

     // 8) rfind
     cout << "Rfind 'l': " << s.rfind("l") << endl;

     // 9) erase
     string e = "abcdef";
     e.erase(2, 2);
     cout << "Erase(2,2): " << e << endl;

     // 10) insert
     e.insert(2, "XYZ");
     cout << "Insert 'XYZ' at 2: " << e << endl;

     // 11) replace
     e.replace(1, 3, "AA");
     cout << "Replace(1,3,'AA'): " << e << endl;

     // 12) compare
     cout << "Compare('hello','hello'): "
          << string("hello").compare("hello") << endl;

     // 13) empty
     string t = "";
     cout << "Empty?: " << t.empty() << endl;

     // 14) clear
     t = "something";
     t.clear();
     cout << "After clear, empty?: " << t.empty() << endl;

     // 15) getline with delimiter
     string x, y;
     cout << "Enter first string (end with #): ";
     getline(cin, x, '#');

     cout << "Enter second string (end with #): ";
     getline(cin, y, '#');

     cout << "X = " << x << endl;
     cout << "Y = " << y << endl;

     // 16) stoi, stoll
     cout << "stoi('123'): " << stoi("123") << endl;
     cout << "stoll('9999999'): " << stoll("9999999") << endl;

     // 17) to_string
     int num = 50;
     cout << "to_string(50): " << to_string(num) << endl;

     // 18) swap
     string s1 = "AAA", s2 = "BBB";
     s1.swap(s2);
     cout << "After swap: s1=" << s1 << " s2=" << s2 << endl;
     // ================================================================
     // 1. VECTOR
     // Dynamic array (contiguous memory). Fast random access, slow insert/erase in middle.
     // ================================================================
     cout << "================ 1. VECTOR ================\n";
     vector<int> v;

     v.push_back(10); // insert at end
     v.push_back(20);
     v.push_back(30);

     cout << "Initial vector: ";
     for (int x : v)
          cout << x << " ";
     cout << "\n";

     v.pop_back(); // removes last element
     cout << "After pop_back: ";
     for (int x : v)
          cout << x << " ";
     cout << "\n";

     v.insert(v.begin() + 1, 15); // insert at index 1
     cout << "After insert(15 at index 1): ";
     for (int x : v)
          cout << x << " ";
     cout << "\n";

     v.erase(v.begin()); // erase first element
     cout << "After erase(first element): ";
     for (int x : v)
          cout << x << " ";
     cout << "\n";

     cout << "Front: " << v.front() << " Back: " << v.back()
          << " Size: " << v.size() << " Capacity: " << v.capacity() << "\n";

     cout << "Element at index 0 (using at()): " << v.at(0) << "\n";

     cout << "Using iterator: ";
     for (auto it = v.begin(); it != v.end(); it++)
          cout << *it << " ";
     cout << "\n";

     v.clear();
     cout << "After clear(), is empty? " << v.empty() << "\n\n";

     // ================================================================
     // 2. LIST
     // Doubly linked list. Fast insertion/deletion anywhere, no random access.
     // ================================================================
     cout << "================ 2. LIST ================\n";
     list<int> l;
     l.push_back(10); // add at end
     l.push_front(5); // add at front
     l.push_back(20);

     cout << "List: ";
     for (int x : l)
          cout << x << " ";
     cout << "\n";

     l.pop_front();
     l.pop_back(); // remove front and back
     cout << "After pop front/back: ";
     for (int x : l)
          cout << x << " ";
     cout << "\n";

     l.push_back(30);
     l.push_back(40);
     l.push_back(20);
     l.remove(20); // removes all 20
     cout << "After remove(20): ";
     for (int x : l)
          cout << x << " ";
     cout << "\n";

     l.reverse();
     cout << "After reverse: ";
     for (int x : l)
          cout << x << " ";
     cout << "\n";

     l.sort();
     cout << "After sort: ";
     for (int x : l)
          cout << x << " ";
     cout << "\n\n";

     // ================================================================
     // 3. DEQUE
     // Double-ended queue. Fast insertion/deletion at both ends.
     // ================================================================
     cout << "================ 3. DEQUE ================\n";
     deque<int> dq;
     dq.push_back(10);
     dq.push_front(5);
     dq.push_back(20);
     cout << "Deque: ";
     for (int x : dq)
          cout << x << " ";
     cout << "\n";

     dq.pop_front();
     dq.pop_back();
     cout << "After pop front/back: ";
     for (int x : dq)
          cout << x << " ";
     cout << "\n";
     cout << "Front: " << dq.front() << " Back: " << dq.back() << " Size: " << dq.size() << "\n\n";

     // ================================================================
     // 4. ARRAY
     // Fixed-size array (wrapper around C array). Size known at compile time.
     // ================================================================
     cout << "================ 4. ARRAY ================\n";
     array<int, 5> arr = {1, 2, 3, 4, 5};
     cout << "Front: " << arr.front() << " Back: " << arr.back() << " Size: " << arr.size() << "\n";
     arr.fill(7); // fill all with 7
     cout << "After fill: ";
     for (int x : arr)
          cout << x << " ";
     cout << "\n\n";

     // ================================================================
     // 5. PAIR
     // Stores exactly 2 values (can be of different types).
     // ================================================================
     cout << "================ 5. PAIR ================\n";
     pair<int, string> p = make_pair(1, "Hello");
     cout << "Pair: " << p.first << " -> " << p.second << "\n";

     pair<int, pair<int, string>> np = {10, {20, "Nested"}};
     cout << "Nested pair: " << np.first << " " << np.second.first << " " << np.second.second << "\n\n";

     // ================================================================
     // 6. MAP
     // Sorted key-value pairs (unique keys). O(log n) operations.
     // ================================================================
     cout << "================ 6. MAP ================\n";
     map<int, string> mp;
     mp[1] = "One";
     mp[2] = "Two";
     mp[3] = "Three";
     for (auto &it : mp)
          cout << it.first << "->" << it.second << "\n";

     cout << "Find(2): " << mp.find(2)->second << "\n";
     cout << "Count(3): " << mp.count(3) << "\n";

     mp.erase(2);
     cout << "After erase key 2, size: " << mp.size() << "\n\n";

     // ================================================================
     // 7. MULTIMAP
     // Same as map but allows duplicate keys.
     // ================================================================
     cout << "================ 7. MULTIMAP ================\n";
     multimap<int, string> mmp;
     mmp.insert({1, "A"});
     mmp.insert({1, "B"});
     mmp.insert({2, "C"});
     for (auto &it : mmp)
          cout << it.first << "->" << it.second << "\n";

     auto range = mmp.equal_range(1);
     cout << "All values with key=1: ";
     for (auto it = range.first; it != range.second; it++)
          cout << it->second << " ";
     cout << "\n\n";

     // ================================================================
     // 8. UNORDERED_MAP
     // Hash table implementation. Average O(1) operations.
     // ================================================================
     cout << "================ 8. UNORDERED_MAP ================\n";
     unordered_map<int, string> ump;
     ump[1] = "One";
     ump[2] = "Two";
     ump[3] = "Three";
     for (auto &it : ump)
          cout << it.first << "->" << it.second << "\n";

     cout << "Find(2): " << ump.find(2)->second << "\n";
     cout << "Bucket count (hash table buckets): " << ump.bucket_count() << "\n\n";

     // ================================================================
     // 9. SET
     // Stores unique sorted values.
     // ================================================================
     cout << "================ 9. SET ================\n";
     set<int> st;
     st.insert(10);
     st.insert(20);
     st.insert(30);
     cout << "Set: ";
     for (int x : st)
          cout << x << " ";
     cout << "\n";

     cout << "Find(20): " << *st.find(20) << "\n";
     cout << "Count(30): " << st.count(30) << "\n";
     cout << "Lower bound(15): " << *st.lower_bound(15) << "\n";
     cout << "Upper bound(20): " << *st.upper_bound(20) << "\n\n";

     // ================================================================
     // 10. MULTISET
     // Same as set but allows duplicate values.
     // ================================================================
     cout << "================ 10. MULTISET ================\n";
     multiset<int> ms;
     ms.insert(10);
     ms.insert(10);
     ms.insert(20);
     cout << "Multiset: ";
     for (int x : ms)
          cout << x << " ";
     cout << "\n";

     cout << "Count(10): " << ms.count(10) << "\n";
     ms.erase(ms.find(10)); // erase only one 10
     cout << "After erase one 10: ";
     for (int x : ms)
          cout << x << " ";
     cout << "\n\n";

     // ================================================================
     // 11. UNORDERED_SET
     // Stores unique values in any order (hashing).
     // ================================================================
     cout << "================ 11. UNORDERED_SET ================\n";
     unordered_set<int> us;
     us.insert(10);
     us.insert(20);
     us.insert(30);
     cout << "Unordered set: ";
     for (int x : us)
          cout << x << " ";
     cout << "\n";
     cout << "Find(20): " << *us.find(20) << "\n";
     cout << "Bucket size of element 10: " << us.bucket_size(us.bucket(10)) << "\n\n";

     // ================================================================
     // 12. STACK
     // LIFO (Last In, First Out). push/pop only at one end.
     // ================================================================
     cout << "================ 12. STACK ================\n";
     stack<int> stc;
     stc.push(10);
     stc.push(20);
     stc.push(30);
     cout << "Top: " << stc.top() << "\n";
     stc.pop();
     cout << "After pop, top: " << stc.top() << " Size: " << stc.size() << " Empty? " << stc.empty() << "\n\n";

     // ================================================================
     // 13. QUEUE
     // FIFO (First In, First Out). push at back, pop from front.
     // ================================================================
     cout << "================ 13. QUEUE ================\n";
     queue<int> q;
     q.push(10);
     q.push(20);
     q.push(30);
     cout << "Front: " << q.front() << " Back: " << q.back() << "\n";
     q.pop();
     cout << "After pop, Front: " << q.front() << " Size: " << q.size() << "\n\n";

     // ================================================================
     // 14. PRIORITY_QUEUE
     // Heap (by default max-heap).
     // ================================================================
     cout << "================ 14. PRIORITY_QUEUE ================\n";
     priority_queue<int> maxHeap; // max-heap
     maxHeap.push(10);
     maxHeap.push(30);
     maxHeap.push(20);
     cout << "Max-Heap top: " << maxHeap.top() << "\n";
     maxHeap.pop();
     cout << "After pop, top: " << maxHeap.top() << "\n";

     priority_queue<int, vector<int>, greater<int>> minHeap; // min-heap
     minHeap.push(10);
     minHeap.push(30);
     minHeap.push(20);
     cout << "Min-Heap top: " << minHeap.top() << "\n";

     // ------------------ 1. CREATE ------------------
     tuple<int, string, float> student(1, "Keshav", 88.5);

     // cout << "================ Original Tuple =========================" << endl;
     // cout << "Roll: " << get<0>(student) << endl;
     // cout << "Name: " << get<1>(student) << endl;
     // cout << "Marks: " << get<2>(student) << endl;

     // // ------------------ 2. MODIFY ------------------
     // get<1>(student) = "Aman"; // Change name
     // cout << "\nAfter Modification -> Name: " << get<1>(student) << endl;

     // // ------------------ 3. SIZE ------------------
     // cout << "\nTuple Size = " << tuple_size<decltype(student)>::value << endl;

     // // ------------------ 4. TYPE OF INDEX ------------------
     // tuple_element<0, decltype(student)>::type roll_no = 10;
     // cout << "Type of index 0 is int, roll_no = " << roll_no << endl;

     // // ------------------ 5. MAKE_TUPLE ------------------
     // auto t = make_tuple(101, "Rahul", 92.3);
     // cout << "\nmake_tuple -> Roll: " << get<0>(t)
     //      << " Name: " << get<1>(t)
     //      << " Marks: " << get<2>(t) << endl;

     // // ------------------ 6. TIE (UNPACKING) ------------------
     // int roll;
     // string name;
     // float marks;
     // tie(roll, name, marks) = t;
     // cout << "\nAfter tie() unpacking -> Roll: " << roll
     //      << " Name: " << name
     //      << " Marks: " << marks << endl;

     // // ------------------ 7. SWAP ------------------
     // tuple<int, int> a(1, 2), b(3, 4);
     // cout << "\nBefore swap -> a: (" << get<0>(a) << ", " << get<1>(a) << ")";
     // cout << " b: (" << get<0>(b) << ", " << get<1>(b) << ")" << endl;

     // a.swap(b);

     // cout << "After swap  -> a: (" << get<0>(a) << ", " << get<1>(a) << ")";
     // cout << " b: (" << get<0>(b) << ", " << get<1>(b) << ")" << endl;

     // // ------------------ 8. COMPARISON ------------------
     // tuple<int, string> t1(1, "A"), t2(2, "B");
     // if (t1 < t2)
     //      cout << "\nTuple t1 is smaller than t2" << endl;

     return 0;
}
