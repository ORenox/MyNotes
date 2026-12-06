**directed graph (digrapgh)**

G = (V,E)

V is the vertex set of G, its elements are called vertices
E  is the edge set of G, and its elements are called edges 
(u,v) = We say that (u,v) is **incident from** or **leaves** vertex u.
and it is **incident to** or **enters** vertex v

**undirected graph**

**E** consists of unordered pairs of vertices
{u,v} set notation
We use the notation (u,v) for an edge, rather than the set notation.
we consider (u,v) and (v,u) to be the same edge.
(u,v) is **incident on** vertices u and v


(u,v) we say v is adjacent to vertex u

When a graph is undirected, the adjancency relation is symmetric

$$ u \to v $$

"v is adjacent to u"

![[Pasted image 20261009155730.png]]

vertex 2 is adjacent to vertex 1, the edge (1,2) belongs to both graphs

Vertex 1 is not adjacent to vertex 2 in Figure (a), since the edge (2,1)
is absent.


# The degree

the degree of a vertex in an undirected graph is the number of edges incident on it.
![[Pasted image 20261009160428.png]]

Vertex 2 in Figure (b) has degree 2.
Vertex 4 in Figure (b) has degree 0. it is **isolated**

**In a directed graph**

the **out-degree** of a vertex is the number of edges leaving it.
the **in-degree** of a vertex is the number of edges entering it.

The **degree** of a vertex in a directed graph is its **in-degree** plus **its out-degree**.

Vertex 2 in (a):
-  in-degree 2
- out-degree of 3
- degree of 5


# Path and length

**Length**  is the number of edges in the path, which is 1 less than the number of vertices in the path.

If there is a path p from u to u', we say that u' is reachable from u via p,

$$ u \overset{p}{\rightsquigarrow} u' $$

Simple path: if all vertices in the path are distinct.
![[Pasted image 20261009160428.png]]{transform="translate(119.2%, -44.6%) rotate(0deg) scale(3.199, 3.202)" aspect-ratio=698/698 width=226}

The path < 1,2,5,4> is a simple path of length 3

The path < 2,5,4,5> is not simple.

A **subpath** of path  $p = \langle v_0, v_1, \dots, v_k \rangle$  is a contiguous subsequence of its vertices.

**Cycle** in a directed graph , a path $\langle v_0, v_1, \dots, v_k \rangle$ forms a cycle if $v_{k} = v_{0}$ and the path contains at least one edge

**[[How to represent graphs in computer memory]]**