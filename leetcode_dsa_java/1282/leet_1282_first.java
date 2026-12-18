class Solution {
    public List<List<Integer>> groupThePeople(int[] g) {
        List<List<Integer>> result = new ArrayList<>();
        List<List<Integer>> temp = new ArrayList<>();
        for(int i =0 ; i<=g.length; i++){
            temp.add(new ArrayList<>());
        }
        for(int i = 0 ;i<g.length; i++){
            int size = g[i];
            temp.get(size).add(i);
            if(temp.get(size).size() == size){
                result.add(temp.get(size));
                temp.set(size,new ArrayList<>());
            }
        }
        return result;
    }
}
