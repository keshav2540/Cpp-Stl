#include <bits/stdc++.h>
using namespace std;

int main() {
    // ================================================================
    // 1. SORTING
    // sort() -> O(n log n), default ascending
    // ================================================================
    cout << "================ 1. SORTING ================\n";
    vector<int> v = {5, 2, 9, 1, 5, 6};

    sort(v.begin(), v.end());  // ascending
    cout << "Sorted ascending: ";
    for(int x:v) cout<<x<<" "; cout<<"\n";

    sort(v.rbegin(), v.rend());  // descending
    cout << "Sorted descending: ";
    for(int x:v) cout<<x<<" "; cout<<"\n\n";

    // ================================================================
    // 2. REVERSE
    // reverse() -> reverses range
    // ================================================================
    cout << "================ 2. REVERSE ================\n";
    reverse(v.begin(), v.end());
    cout << "Reversed: "; for(int x:v) cout<<x<<" "; cout<<"\n\n";

    // ================================================================
    // 3. ROTATE
    // rotate(start, mid, end) -> rotates so that mid becomes first
    // ================================================================
    cout << "================ 3. ROTATE ================\n";
    vector<int> vr = {1,2,3,4,5};
    rotate(vr.begin(), vr.begin()+2, vr.end());  // rotate left by 2
    cout << "Rotated: "; for(int x:vr) cout<<x<<" "; cout<<"\n\n";

    // ================================================================
    // 4. UNIQUE
    // Removes consecutive duplicates, returns new end iterator
    // ================================================================
    cout << "================ 4. UNIQUE ================\n";
    vector<int> vu = {1,1,2,2,3,3,4};
    auto it = unique(vu.begin(), vu.end());
    vu.resize(distance(vu.begin(), it)); // shrink
    cout << "Unique elements: "; for(int x:vu) cout<<x<<" "; cout<<"\n\n";

    // ================================================================
    // 5. BINARY SEARCH
    // Works only on sorted ranges
    // ================================================================
    cout << "================ 5. BINARY SEARCH ================\n";
    vector<int> vs = {1,2,3,4,5,6,7};
    cout << "Find 4? " << binary_search(vs.begin(), vs.end(), 4) << "\n";
    cout << "Find 10? " << binary_search(vs.begin(), vs.end(), 10) << "\n\n";

    // ================================================================
    // 6. LOWER & UPPER BOUND
    // lower_bound -> first >= value
    // upper_bound -> first > value
    // ================================================================
    cout << "================ 6. LOWER/UPPER BOUND ================\n";
    vector<int> vl = {10,20,20,30,40};
    auto lb = lower_bound(vl.begin(), vl.end(), 20);
    auto ub = upper_bound(vl.begin(), vl.end(), 20);
    cout << "Lower bound of 20: " << *lb << "\n";
    cout << "Upper bound of 20: " << *ub << "\n\n";

    // ================================================================
    // 7. MIN/MAX & MIN/MAX ELEMENT
    // ================================================================
    cout << "================ 7. MIN/MAX ================\n";
    int a=10, b=20;
    cout << "min(10,20): " << min(a,b) << " max(10,20): " << max(a,b) << "\n";
    vector<int> vm = {5,8,2,10};
    cout << "Min element: " << *min_element(vm.begin(), vm.end()) << "\n";
    cout << "Max element: " << *max_element(vm.begin(), vm.end()) << "\n\n";

    // ================================================================
    // 8. ACCUMULATE
    // Sum of elements in range
    // ================================================================
    cout << "================ 8. ACCUMULATE ================\n";
    vector<int> va = {1,2,3,4,5};
    int sum = accumulate(va.begin(), va.end(), 0);
    cout << "Sum = " << sum << "\n\n";

    // ================================================================
    // 9. COUNT & COUNT_IF
    // count -> frequency of a value
    // ================================================================
    cout << "================ 9. COUNT ================\n";
    vector<int> vc = {1,2,2,3,2,4};
    cout << "Count of 2: " << count(vc.begin(), vc.end(), 2) << "\n\n";

    // ================================================================
    // 10. FIND & FIND_IF
    // ================================================================
    cout << "================ 10. FIND ================\n";
    vector<int> vf = {5,10,15,20};
    auto f = find(vf.begin(), vf.end(), 15);
    if(f!=vf.end()) cout<<"Found 15\n";
    else cout<<"Not found\n";
    cout<<"\n";

    // ================================================================
    // 11. TRANSFORM
    // Apply operation on each element
    // ================================================================
    cout << "================ 11. TRANSFORM ================\n";
    vector<int> vt = {1,2,3,4,5};
    transform(vt.begin(), vt.end(), vt.begin(), [](int x){ return x*x; });
    cout << "Squares: "; for(int x:vt) cout<<x<<" "; cout<<"\n\n";

    // ================================================================
    // 12. REPLACE & REPLACE_IF
    // ================================================================
    cout << "================ 12. REPLACE ================\n";
    vector<int> vrp = {1,2,3,2,4};
    replace(vrp.begin(), vrp.end(), 2, 99);
    cout << "After replace 2->99: "; for(int x:vrp) cout<<x<<" "; cout<<"\n";

    replace_if(vrp.begin(), vrp.end(), [](int x){return x>50;}, 0);
    cout << "After replace_if (>50->0): "; for(int x:vrp) cout<<x<<" "; cout<<"\n\n";

    // ================================================================
    // 13. NEXT/PREV PERMUTATION
    // Generate lexicographic permutations
    // ================================================================
    cout << "================ 13. PERMUTATIONS ================\n";
    vector<int> vp = {1,2,3};
    cout << "Next permutations of {1,2,3}: \n";
    do {
        for(int x:vp) cout<<x<<" ";
        cout<<"\n";
    } while(next_permutation(vp.begin(), vp.end()));

    cout << "\n";

    // ================================================================
    // 14. DISTANCE
    // Number of steps between iterators
    // ================================================================
    cout << "================ 14. DISTANCE ================\n";
    vector<int> vd = {10,20,30,40};
    auto d = distance(vd.begin(), vd.end());
    cout << "Distance(begin,end) = " << d << "\n";

    cout << "================ 14. swap ================\n";
    int x = 10, y = 20;
    cout << "Before swap: x=" << x << " y=" << y << "\n";

    swap(x, y);   // STL swap

    cout << "After swap:  x=" << x << " y=" << y << "\n";

    // Swap in containers
    vector<int> v1 = {1,2,3}, v2 = {4,5,6};
    swap(v1, v2);

    cout << "v1 after swap: ";
    for(int a:v1) cout<<a<<" "; cout<<"\n";
    cout << "v2 after swap: ";
    for(int a:v2) cout<<a<<" "; cout<<"\n";

    return 0;
}
