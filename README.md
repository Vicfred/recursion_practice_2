# Recursion and Backtracking Training

Solutions and experiments for the Codeforces contest:

https://codeforces.com/group/gA8A93jony/contest/270592

The goal of this repository is to practice recursion and backtracking directly. Some of these problems have iterative, dynamic-programming, or otherwise more efficient solutions, but that is deliberately not the point here. The focus is on learning how to define recursive state, explore choices, prune invalid branches, and undo choices correctly.

## Problems

| Problem | File | Main idea |
| --- | --- | --- |
| A. Binary Sequences | `a_binary_sequences.cpp` | Generate all binary strings recursively |
| B. 2N Binary Sequences | `b_2n_binary_sequences.cpp` | Generate binary strings subject to a balance condition |
| C. Generating Subsequences | `c_generating_subsequences.cpp` | Skip/take recursion for subsequences |
| D. Generating NRC | `d_generating_nrc.cpp` | Generate combinations |
| E. Creating Expression 1 | `e_creating_expression_1.cpp` | Explore `+` and `-` choices recursively |
| F. Creating Expression 2 | `f_creating_expression_2.cpp` | Count recursive expression choices |
| G. Generating Sorted Subsequences | `g_generating_sorted_subsequences.cpp` | Backtracking with an increasing-order constraint |
| H. Merging Sorted Queues | `h_merging_sorted_queues.cpp` | Recursively explore valid merge choices |
| I. Longest Increasing Subsequence | `i_longest_increasing_subsequence.cpp` | Recursive LIS formulation |
| J. Knapsack | `j_knapsack.cpp` | Take/skip recursion |
| K. Permutation | `k_permutation.cpp` | Generate permutations with a used array |
| L. Generating NPR | `l_generating_npr.cpp` | Generate length-`R` permutations |
| M. N-Queens | `m_n_queens.cpp` | Backtracking with column and diagonal constraints |
| N. Generating the Paths | `n_generating_the_paths.cpp` | Generate grid paths with backtracking |
| O. The Number of Paths in Grid | `o_the_number_of_paths_in_grid.cpp` | Mark, recurse, and unmark visited cells |
| P. 8 Queens | `p_8_queens.cpp` | Maximize a score over valid queen placements |
| Q. Primes and Permutation | `q_primes_and_permutation.cpp` | Swap/unswap permutation generation with pruning |

Some problems also have files whose names end in one or more underscores, such as `k_permutation_.cpp`. These are alternative implementations or iterations of the same problem kept for comparison.

## Scope

The final two problems in the contest are intentionally missing. I worked through this set to practice the fundamentals of recursion and backtracking, and by that point the important patterns had already been covered. The last two problems are considerably more cumbersome and add more constraint-handling and bookkeeping than useful recursion practice for the purpose of this repository.

## Backtracking patterns practiced

Across the problems, the recurring patterns are:

```text
choose
recurse
undo
```

For example:

```cpp
current.push_back(choice);
recurse();
current.pop_back();
```

or:

```cpp
swap(a[i], a[j]);
recurse();
swap(a[i], a[j]);
```

or:

```cpp
visited[row][col] = true;
recurse();
visited[row][col] = false;
```

The exercises also practice pruning branches as soon as a constraint becomes checkable instead of waiting until a complete candidate has been generated.

## Building

Each source file is a standalone program. For example:

```sh
g++ -std=c++23 -Wall -Wextra -Wpedantic -O0 -g m_n_queens.cpp -o m_n_queens
./m_n_queens
```

## License

See `LICENSE.md`.
