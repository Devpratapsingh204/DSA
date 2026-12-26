class Solution {
    public List<Integer> toggleLightBulbs(List<Integer> bulbs) {
        Collections.sort(bulbs);
        List<Integer> result= new ArrayList<>();
        int i=0;
        while(i<bulbs.size()){
            if (i + 1 < bulbs.size() && bulbs.get(i).equals(bulbs.get(i + 1))) {
                i += 2; // pair cancels out (ON -> OFF)
            } else {
                result.add(bulbs.get(i)); // odd one out stays ON
                i += 1;
            }
        }
        return result;
    }
}