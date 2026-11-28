class Solution {
  public boolean isCycle(ArrayList<ArrayList<Integer>> adj) {
    // Code here
    // using the property
    // Another way to find out whether a graph contains a cycle is to simply
    // calculate
    // the number of nodes and edges in every component.
    // If a component contains c nodes and no cycle, it
    // must contain exactly c−1 edges (so it has to be a
    // tree). If there are c or more edges, the component
    // surely contains a cycle
    
    // Note- It is valid for only undirected graphs
    
    int v = adj.size();

    boolean[] visited = new boolean[v];

    for (int i = 0; i < v; i++) {

      if (!visited[i]) {

        Queue<Integer> q = new LinkedList<>();
        q.add(i);
        visited[i] = true;

        int nodes = 0;
        int degree = 0;

        while (!q.isEmpty()) {

          int curr = q.poll();
          nodes++;

          degree += adj.get(curr).size();

          for (int neighbour : adj.get(curr)) {
            if (!visited[neighbour]) {
              visited[neighbour] = true;
              q.add(neighbour);
            }
          }
        }

        int edges = degree / 2;

        if (edges >= nodes) {
          return true;
        }
      }
    }

    return false;
  }
}