class Solution {
    public int minDeletion(String s, int k) {
        Map<Character, Integer> map = new HashMap<>();
        PriorityQueue<Integer> pq = new PriorityQueue<>();
        for (char ch : s.toCharArray()) {
            map.put(ch, map.getOrDefault(ch, 0) + 1);
        }
        pq.addAll(map.values());
        int count = 0;
        while (k < pq.size()) {
            count += pq.poll();
        }
        return count;
    }
}