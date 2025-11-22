#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        long long n,k;
        cin>>n>>k;
        cout<<k+(k-1)/(n-1)<<endl;

    }
}


/*answer = k + (k - 1) / (n - 1)
```

---

## What Each Term Means

### **Term 1: `k`**

**What it is:** The number of valid numbers you want.

**Why it's here:** If there were NO skips (no multiples of n), the k-th valid number would just be k.
```
Example: k = 7

If no numbers were skipped:
1, 2, 3, 4, 5, 6, 7 → 7th number = 7

But some ARE skipped, so answer > k.
```

---

### **Term 2: `(k - 1)`**

**What it is:** How many valid numbers you've COMPLETED (not including current).

**Why (k-1) not k:** The skip happens AFTER completing a group, not before reaching it.
```
Example: k = 6, n = 3

You want 6 valid numbers.
Completed before reaching 6th = 5 valid numbers.

Groups completed = 5 / 2 = 2 groups
Skips = 2
```

**Think of it as:** "How many valid numbers are BEHIND me?"

---

### **Term 3: `(n - 1)`**

**What it is:** How many valid numbers exist in each group/cycle.

**Why (n-1):** In every n consecutive numbers, exactly 1 is divisible by n (invalid), so (n-1) are valid.
```
Example: n = 3

Numbers: 1, 2, [3], 4, 5, [6], 7, 8, [9]
         ✓  ✓   ✗   ✓  ✓   ✗   ✓  ✓   ✗

Every 3 numbers → 2 valid (n-1 = 2)
```

---

### **Term 4: `(k - 1) / (n - 1)`**

**What it is:** Total number of multiples of n we skipped.

**Why this division:** Every (n-1) valid numbers, we skip 1 multiple.
```
Example: k = 7, n = 3

(k-1) / (n-1) = 6 / 2 = 3 skips

Verify:
Valid: 1, 2, 4, 5, 7, 8, 10 → 7 numbers
Skipped: 3, 6, 9 → 3 multiples
```

---

### **Term 5: `k + (k-1)/(n-1)` (The Full Formula)**

**What it is:** The actual position of the k-th valid number.

**Why addition:** 
```
Answer = (valid numbers you want) + (invalid numbers you skipped)
       = k + skips
```
```
Example: k = 7, n = 3

answer = 7 + 3 = 10

Numbers: 1  2  [3]  4  5  [6]  7  8  [9]  10
         1  2       3  4       5  6        7
                                           ↑
                                     7th valid = 10 
```

---

## Visual Summary
```
n = 3, k = 7

Number line:
1  2  [3]  4  5  [6]  7  8  [9]  10
↑  ↑       ↑  ↑       ↑  ↑        ↑
k=1 k=2    k=3 k=4    k=5 k=6     k=7

Formula:
answer = k + (k-1)/(n-1)
       = 7 + (7-1)/(3-1)
       = 7 + 6/2
       = 7 + 3
       = 10 */