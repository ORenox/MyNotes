Los algoritmos voraces se utilizan para problemas de optimización.

- En cada paso, podemos tomar la decisión que parezca mejor en ese momento y así obtener la solución óptima al problema completo. We sometimes also use a priority queue to get the next optimal item.
- After making a choice, we check for constraints (if there are any) and keep picking until we find the solution.
- Greedy algorithms do not always give the best solution. For example, in coin change and 0/1 knapsack problems, we get the best solution using Dynamic Programming.
- Examples of popular algorithms where Greedy gives the best solution are [Fractional Knapsack](https://www.geeksforgeeks.org/dsa/fractional-knapsack-problem/), [Dijkstra's algorithm](https://www.geeksforgeeks.org/dsa/dijkstras-shortest-path-algorithm-greedy-algo-7/), [Kruskal's algorithm](https://www.geeksforgeeks.org/dsa/kruskals-minimum-spanning-tree-algorithm-greedy-algo-2/), [Huffman coding](https://www.geeksforgeeks.org/dsa/huffman-coding-greedy-algo-3/) and [Prim's Algorithm](https://www.geeksforgeeks.org/dsa/prims-minimum-spanning-tree-mst-greedy-algo-5/)

![[Pasted image 20261009134506.png]]

## Algorithms That Are Not Greedy

Below are algorithms that are not greedy, meaning they do not only rely on doing locally optimal choices in each step:

- **[Merge Sort](https://www.w3schools.com/dsa/dsa_algo_mergesort.php):** Splits the array in halves over and over again, and then merges the array parts together again in a way that results in a sorted array. These operations are not a series of locally optimal choices like greedy algorithms are.
- **[Quick Sort](https://www.w3schools.com/dsa/dsa_algo_quicksort.php):** The choice of pivot element, the arranging of elements around the pivot element, and the recursive calls to do the same with the left and right side of the pivot element — those actions do not rely on making greedy choices.
- **[BFS](https://www.w3schools.com/dsa/dsa_algo_graphs_traversal.php#bfsTraversal) and [DFS](https://www.w3schools.com/dsa/dsa_algo_graphs_traversal.php#dfsTraversal) Traversal:** These algorithms traverse a graph without making a choice locally in each step on how to continue with the traversal, and so they are not greedy algorithms.
- **[Finding the nth Fibonacci number using memoization](https://www.w3schools.com/dsa/dsa_ref_memoization.php#fibmemo):** This algorithm belongs to a way of solving problems called [Dynamic Programming](https://www.w3schools.com/dsa/dsa_ref_dynamic_programming.php), which solves overlapping sub-problems, and then pieces them back together. Memoization is used in each step to optimize the overall algorithm, which means that at each step, this algorithm does not only consider what is the locally optimal solution, but it also takes into account that a result computed in this step, might be used in later steps.

## The 0/1 Knapsack Problem

The [0/1 Knapsack Problem](https://www.w3schools.com/dsa/dsa_ref_knapsack.php) cannot be solved by a greedy algorithm because it does not fulfill the greedy choice property, and the optimal substructure property, as mentioned earlier.

## The Traveling Salesman

[The Traveling Salesman Problem](https://www.w3schools.com/dsa/dsa_ref_traveling_salesman.php) is a famous problem that also cannot be solved by a greedy algorithm, because it does not fulfill the greedy choice property, and the optimal substructure property, as mentioned earlier.

## ****Easy Problems****

- [Fractional Knapsack](https://www.geeksforgeeks.org/dsa/fractional-knapsack-problem/)
- [Min Cost to Make Array Size 1](https://www.geeksforgeeks.org/dsa/minimum-cost-make-array-size-1-removing-larger-pairs/)
- [Min Rotations for Circular Lock](https://www.geeksforgeeks.org/dsa/minimum-rotations-unlock-circular-lock/)
- [Max Composite Numbers to Make n](https://www.geeksforgeeks.org/dsa/split-n-maximum-composite-numbers/)
- [Smallest Subset Greater Sum](https://www.geeksforgeeks.org/dsa/smallest-subset-sum-greater-elements/)
- [Assign Cookies](https://www.geeksforgeeks.org/dsa/assign-cookies/)
- [Buy Maximum Stocks](https://www.geeksforgeeks.org/dsa/buy-maximum-stocks-stocks-can-bought-th-day/)
- [Max Consecutive Diff Sum](https://www.geeksforgeeks.org/dsa/maximize-sum-consecutive-differences-circular-array/)
- [Min and Max Costs to buy all](https://www.geeksforgeeks.org/dsa/find-minimum-maximum-amount-buy-n-candies/)
- [Min Notes with Given Sum](https://www.geeksforgeeks.org/dsa/find-number-currency-notes-sum-upto-given-amount/)
- [Max Equal Sum of Three Stacks](https://www.geeksforgeeks.org/dsa/find-maximum-sum-possible-equal-sum-three-stacks/)

## ****Medium Problems****

- [Activity Selection](https://www.geeksforgeeks.org/dsa/activity-selection-problem-greedy-algo-1/)
- [Jump Game](https://www.geeksforgeeks.org/dsa/minimum-number-jumps-reach-endset-2on-solution/)
- [Job Sequencing](https://www.geeksforgeeks.org/dsa/job-sequencing-problem/)
- [Egyptian Fraction](https://www.geeksforgeeks.org/dsa/merging-intervals/)
- [Merge Overlapping Intervals](https://www.geeksforgeeks.org/dsa/merging-intervals/)
- [Min Fibonacci Terms with Sum K](https://www.geeksforgeeks.org/dsa/minimum-fibonacci-terms-sum-equal-k/)
- [Minimum Platforms](https://www.geeksforgeeks.org/dsa/minimum-number-platforms-required-railwaybus-station/)
- [Min Cost to Connect n ropes](https://www.geeksforgeeks.org/dsa/connect-n-ropes-minimum-cost/)
- [Max trains](https://www.geeksforgeeks.org/dsa/maximum-trains-stoppage-can-provided/)
- [Partition 1 to n into two min diff groups](https://www.geeksforgeeks.org/dsa/divide-1-n-two-groups-minimum-sum-difference/)
- [Paper cut into min squares](https://www.geeksforgeeks.org/dsa/paper-cut-minimum-number-squares/)
- [Min diff groups of size two](https://www.geeksforgeeks.org/dsa/minimum-difference-between-groups-of-size-two/)
- [Max Satisfied Customers](https://www.geeksforgeeks.org/dsa/maximum-number-customers-can-satisfied-given-quantity/)
- [Min initial vertices to traverse matrix with constraints](https://www.geeksforgeeks.org/dsa/minimum-initial-vertices-traverse-whole-matrix-given-conditions/)
- [Largest palindromic number by permuting digits](https://www.geeksforgeeks.org/dsa/largest-palindromic-number-permuting-digits/)
- [Smallest with n digits and digits sum](https://www.geeksforgeeks.org/dsa/find-smallest-number-with-given-number-of-digits-and-digit-sum/)
- [Lexicographically largest subsequence](https://www.geeksforgeeks.org/dsa/lexicographically-largest-subsequence-every-character-occurs-least-k-times/)

## ****Hard Problems****

- [Minimize the Max Height Diff](https://www.geeksforgeeks.org/dsa/minimize-the-maximum-difference-between-the-heights/)
- [Making max equal with k updates](https://www.geeksforgeeks.org/dsa/maximum-elements-can-made-equal-k-updates/)
- [Minimize cash flow among friends](https://www.geeksforgeeks.org/dsa/minimize-cash-flow-among-given-set-friends-borrowed-money/)
- [Min Cost to cut a board into squares](https://www.geeksforgeeks.org/dsa/minimum-cost-cut-board-squares/)
- [Min cost to process m tasks where switching costs](https://www.geeksforgeeks.org/dsa/minimum-cost-to-process-m-tasks-where-switching-costs/)
- [Min time to finish all jobs with given constraints](https://www.geeksforgeeks.org/dsa/find-minimum-time-to-finish-all-jobs-with-given-constraints/)
- [Minimize the maximum difference between the heights of towers](https://www.geeksforgeeks.org/dsa/minimize-the-maximum-difference-between-the-heights/)
- [Minimum edges to reverse to make path from a source to a destination](https://www.geeksforgeeks.org/dsa/minimum-edges-reverse-make-path-source-destination/)
- [Largest Cube formed by Deleting minimum Digits from a number](https://www.geeksforgeeks.org/dsa/find-largest-cube-formed-deleting-minimum-digits-number/)
- [Rearrange characters in a string such that no two adjacent are same](https://www.geeksforgeeks.org/dsa/rearrange-characters-string-no-two-adjacent/)
- [Rearrange a string so that all same characters become d distance away](https://www.geeksforgeeks.org/dsa/rearrange-a-string-so-that-all-same-characters-become-at-least-d-distance-away/)

## ****Standard Greedy Algorithms****

- [Activity Selection Problem](https://www.geeksforgeeks.org/dsa/activity-selection-problem-greedy-algo-1/)
- [Job Sequencing Problem](https://www.geeksforgeeks.org/dsa/job-sequencing-problem/)
- [Huffman Coding](https://www.geeksforgeeks.org/dsa/huffman-coding-greedy-algo-3/)
- [Huffman Decoding](https://www.geeksforgeeks.org/dsa/huffman-decoding/)
- [Water Connection Problem](https://www.geeksforgeeks.org/dsa/water-connection-problem/)
- [Minimum Swaps for Bracket Balancing](https://www.geeksforgeeks.org/dsa/minimum-swaps-bracket-balancing/)
- [Egyptian Fraction](https://www.geeksforgeeks.org/dsa/greedy-algorithm-egyptian-fraction/)
- [Policemen catch thieves](https://www.geeksforgeeks.org/dsa/policemen-catch-thieves/)
- [Fitting Shelves Problem](https://www.geeksforgeeks.org/dsa/fitting-shelves-problem/)
- [Assign Mice to Holes](https://www.geeksforgeeks.org/dsa/assign-mice-holes/)

## ****Greedy Problems on Array****

- [Minimum product subset of an array](https://www.geeksforgeeks.org/dsa/minimum-product-subset-array/)
- [Maximize array sum after K negations using Sorting](https://www.geeksforgeeks.org/dsa/maximize-array-sum-after-k-negations-using-sorting/)
- [Minimum sum of product of two arrays](https://www.geeksforgeeks.org/dsa/minimum-sum-product-two-arrays/)
- [Minimum sum of absolute difference of pairs of two arrays](https://www.geeksforgeeks.org/dsa/minimum-sum-absolute-difference-pairs-two-arrays/)
- [Minimum increment/decrement to make array non-Increasing](https://www.geeksforgeeks.org/dsa/minimum-incrementdecrement-to-make-array-non-increasing/)
- [Sorting array with reverse around middle](https://www.geeksforgeeks.org/dsa/sorting-array-reverse-around-middle/)
- [Sum of Areas of Rectangles possible for an array](https://www.geeksforgeeks.org/dsa/sum-area-rectangles-possible-array/)
- [Largest lexicographic array with at-most K consecutive swaps](https://www.geeksforgeeks.org/dsa/largest-lexicographic-array-with-at-most-k-consecutive-swaps/)
- [Partition into two subarrays of lengths k and (N – k) such that the difference of sums is maximum](https://www.geeksforgeeks.org/dsa/partition-into-two-subarrays-of-lengths-k-and-n-k-such-that-the-difference-of-sums-is-maximum/)

## ****Greedy Problems in Operating System****

- [First Fit algorithm in Memory Management](https://www.geeksforgeeks.org/dsa/program-first-fit-algorithm-memory-management/)
- [Best Fit algorithm in Memory Management](https://www.geeksforgeeks.org/dsa/program-best-fit-algorithm-memory-management/)
- [Worst Fit algorithm in Memory Management](https://www.geeksforgeeks.org/dsa/program-worst-fit-algorithm-memory-management/)
- [Shortest Job First Scheduling](https://www.geeksforgeeks.org/dsa/program-for-shortest-job-first-or-sjf-cpu-scheduling-set-1-non-preemptive/)
- [Job Scheduling with two jobs allowed at a time](https://www.geeksforgeeks.org/dsa/job-scheduling-two-jobs-allowed-time/)
- [Program for Optimal Page Replacement Algorithm](https://www.geeksforgeeks.org/dsa/optimal-page-replacement-algorithm/)

## ****Greedy Problems on Graph****

- [Kruskal’s Minimum Spanning Tree](https://www.geeksforgeeks.org/dsa/kruskals-minimum-spanning-tree-algorithm-greedy-algo-2/)
- [Prim’s Minimum Spanning Tree](https://www.geeksforgeeks.org/dsa/prims-minimum-spanning-tree-mst-greedy-algo-5/)
- [Boruvka’s Minimum Spanning Tree](https://www.geeksforgeeks.org/dsa/boruvkas-algorithm-greedy-algo-9/)
- [Dijkastra’s Shortest Path Algorithm](https://www.geeksforgeeks.org/dsa/dijkstras-shortest-path-algorithm-greedy-algo-7/)
- [Dial’s Algorithm](https://www.geeksforgeeks.org/dsa/dials-algorithm-optimized-dijkstra-for-small-range-weights/)
- [Minimum cost to connect all cities](https://www.geeksforgeeks.org/dsa/minimum-cost-connect-cities/)
- [Max Flow Problem Introduction](https://www.geeksforgeeks.org/dsa/max-flow-problem-introduction/)
- [Number of single cycle components in an undirected graph](https://www.geeksforgeeks.org/dsa/number-of-simple-cyclic-components-in-an-undirected-graph/)

## ****Approximate Greedy Algorithm for NP Complete****

- [Set Cover](https://www.geeksforgeeks.org/dsa/greedy-approximate-algorithm-for-set-cover-problem/)
- [Bin Packing](https://www.geeksforgeeks.org/dsa/bin-packing-problem-minimize-number-of-used-bins/)
- [Graph Coloring](https://www.geeksforgeeks.org/dsa/graph-coloring-set-2-greedy-algorithm/)
- [K-centers](https://www.geeksforgeeks.org/dsa/greedy-approximate-algorithm-for-k-centers-problem/)
- [Shortest Superstring](https://www.geeksforgeeks.org/dsa/shortest-superstring-problem/)
- [Travelling Salesman Problem using MST](https://www.geeksforgeeks.org/dsa/approximate-solution-for-travelling-salesman-problem-using-mst/)