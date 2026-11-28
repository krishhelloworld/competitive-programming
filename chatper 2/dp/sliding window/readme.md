# Question 2 — Frog Jump K (Sliding Window DP)

`Let's solve the second question properly, building on what you learned in Question 1. The main upgrade from Question 1 is that the frog can jump up to k steps instead of only 1 or 2. This creates a range of previous DP states, which we can optimize using a sliding window. We'll cover the brute-force algorithm first, then the optimized C++ implementation, with a complete dry run.`

## 1. Problem Statement

A frog starts at position `0` and wants to reach position `n`.
At each move, it can jump from 1 to k steps.
Find the number of distinct ways to reach position `n`.

### Input

Two integers:

- `n` — target position.
- `k` — maximum jump length.

### Output

Print the number of ways modulo `10^9 + 7`.

### Constraints

1≤k≤n≤10^5 e10^5 1≤k≤n≤10^5

### Sample Input

```
6 3
```

### Sample Output

```
24
```

# 2. What Is Extra Compared to Question 1?

Let's compare the two problems.
| Feature | Question 1 | Question 2 |
| --- | --- | --- |
| Allowed jumps | 1 or 2 | 1 to k |
| Example recurrence | `dp[i-1] + dp[i-2]` | Sum of previous k states |
| DP transition | Previous 2 states | Previous k states |
| Complexity (naive) | O(n) | O(nk) |
| Optimization | Not needed for fixed 2 jumps | Sliding window / prefix sum |
| Main new skill | Basic recurrence | Efficient range-sum transition |

### Question 1 recurrence

dp(i)=dp(i−1)+dp(i−2)dp(i)=dp(i-1)+dp(i-2)dp(i)=dp(i−1)+dp(i−2)

There are only two terms, so the calculation takes constant time per state.

### Question 2 recurrence

dp(i)=∑j=max⁡(0,i−k)i−1dp(j)dp(i)=\\sum\_{j=\\max(0,i-k)}^{i-1}dp(j)dp(i)=j=max(0,i−k)∑i−1dp(j)

There can be `k` terms for each state.

The extra concept is not a new type of DP state. It is optimizing a larger transition range.

# 3. Define the DP State

We keep the same DP meaning:

dp(i)=Number of ways to reach position i\\boxed{dp(i)=\\text{Number of ways to reach position }i}dp(i)=Number of ways to reach position i

### Base case

dp(0)=1dp(0)=1dp(0)=1

Why?

The frog is already at position 0, and we count the empty sequence of jumps as one way.

### Transition

To reach position `i`, the last jump can be from any valid position:

i−1, i−2, …, i−ki-1,\\ i-2,\\ \\ldots,\\ i-ki−1, i−2, …, i−k

We must ignore negative positions.

Therefore:

dp(i)=∑j=max⁡(0,i−k)i−1dp(j)\\boxed{ dp(i)=\\sum\_{j=\\max(0,i-k)}^{i-1}dp(j) }dp(i)=j=max(0,i−k)∑i−1dp(j)

This is the same fundamental idea as Question 1, but now the number of previous states depends on `k`.

# 4. First Solve Using Brute Force

Before optimization, let's understand the direct algorithm.

### Pseudocode

```
dp[0] = 1

for i = 1 to n:
    dp[i] = 0

    for j = max(0, i-k) to i-1:
        dp[i] += dp[j]
```

### Dry run: n = 6, k = 3

| i | Valid previous states | dp(i) |
| --- | --- | --- |
| 0 | Base case | 1 |
| 1 | dp(0) | 1 |
| 2 | dp(0), dp(1) | 2 |
| 3 | dp(0), dp(1), dp(2) | 4 |
| 4 | dp(1), dp(2), dp(3) | 7 |
| 5 | dp(2), dp(3), dp(4) | 13 |
| 6 | dp(3), dp(4), dp(5) | 24 |

For example:

dp(5)=dp(2)+dp(3)+dp(4)dp(5)=dp(2)+dp(3)+dp(4)dp(5)=dp(2)+dp(3)+dp(4)

=2+4+7=13=2+4+7=13=2+4+7=13

### Brute-force complexity

- Outer loop: `n` iterations.

- Inner loop: up to `k` iterations.

O(nk)\\boxed{O(nk)}O(nk)

For `n = 100,000` and `k = 50,000`, the number of operations can become extremely large.

We need to avoid recomputing the same sums.

# 5. The Key Insight — Reuse the Previous Window

Let's focus on two consecutive states.

For `k = 3`:

### Calculating dp(5)

dp(5)=dp(2)+dp(3)+dp(4)dp(5)=dp(2)+dp(3)+dp(4)dp(5)=dp(2)+dp(3)+dp(4)

### Calculating dp(6)

dp(6)=dp(3)+dp(4)+dp(5)dp(6)=dp(3)+dp(4)+dp(5)dp(6)=dp(3)+dp(4)+dp(5)

Notice what happened:

- `dp[3]` and `dp[4]` are shared.

- `dp[2]` leaves the window.

- `dp[5]` enters the window.

So instead of recalculating the entire sum:

New window sum=Old window sum−Outgoing value+Incoming value\\boxed{ \\text{New window sum} = \\text{Old window sum} -\\text{Outgoing value} +\\text{Incoming value} }New window sum=Old window sum−Outgoing value+Incoming value

This is the sliding window technique.

## Important timing detail

We calculate `dp[i]` using the window of previous states. Then we add `dp[i]` to prepare for the next iteration.

For the window update after calculating `dp[i]`:

windowSum←windowSum+dp(i)windowSum \\leftarrow windowSum+dp(i)windowSum←windowSum+dp(i)

The state that leaves is:

outgoing=i−koutgoing=i-koutgoing=i−k

if that index is nonnegative.

# 6. Optimized Algorithm in C++

We'll use a running window sum.

### Core algorithm

```
dp[0] = 1
windowSum = dp[0]

for i = 1 to n:

    dp[i] = windowSum

    windowSum += dp[i]

    outgoing = i - k

    if outgoing >= 0:
        windowSum -= dp[outgoing]
```

For this problem, we also apply modulo arithmetic to keep the numbers manageable.
