class Solution {
    public ArrayList<Integer> dfs(ArrayList<ArrayList<Integer>> adj) {
        // code here
        ArrayList<Integer> list=new ArrayList<>();
        boolean[] visited=new boolean[adj.size()];
        DFS(0,visited,adj,list);
        return list;
        
    }
    
    void DFS(int source,boolean[] visited,ArrayList<ArrayList<Integer>> adj
    , ArrayList<Integer> list){
        if(visited[source]) return ;
        
        visited[source]=true;
        list.add(source);
        for(int i:adj.get(source)){
            if(!visited[i])
                DFS(i,visited,adj,list);
        }
    }
}