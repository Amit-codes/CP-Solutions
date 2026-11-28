class Solution {
  public int shortestPath(ArrayList<ArrayList<Integer>> adj, int src,
                          int dest) {
    // code here
    
    int[] dist = new int[adj.size() + 1];
    Arrays.fill(dist, -1);

    Queue<Integer> q = new LinkedList<>();

    q.offer(src);
    dist[src] = 0;

    while (!q.isEmpty()) {
      int front = q.poll();
      for (int i = 0; i < adj.get(front).size(); i++) {
        if (dist[adj.get(front).get(i)] == -1) {
          dist[adj.get(front).get(i)] = dist[front] + 1;
          q.add(adj.get(front).get(i));
        }
      }
    }
    return dist[dest];
  }
}
