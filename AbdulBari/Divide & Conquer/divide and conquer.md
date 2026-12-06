![[Pasted image 20261009123356.png]]

- Divide and Conquer is mainly useful when we divide a problem into independent subproblems. If we have overlapping subproblems, then we use [Dynamic Programming](https://www.geeksforgeeks.org/dsa/dynamic-programming/).
- Divide and Conquer Algorithm can be divided into three steps: Divide, Conquer and Merge
### ****Divide:****

- Break down the original problem into smaller subproblems.
- Each subproblem should represent a part of the overall problem.
- The goal is to divide the problem until no further division is possible.
### ****Conquer:****

- Solve each of the smaller subproblems individually.
- If a subproblem is small enough (often referred to as the “base case”), we solve it directly without further recursion.
- The goal is to find solutions for these subproblems independently.

### Merge:

- Combine the sub-problems to get the final solution of the whole problem.
- Once the smaller subproblems are solved, we recursively combine their solutions to get the solution of larger problem.
- The goal is to formulate a solution for the original problem by merging the results from the subproblems.
![[Pasted image 20261009123616.png]]
![[Pasted image 20261009123653.png]]

- finding maximun and minimum