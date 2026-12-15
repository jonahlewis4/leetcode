class Solution {
public:
    long long maxWeight(vector<int>& pizzas) {
        int totalPizzas = pizzas.size();
        int r = pizzas.size() - 1;
        long long weight = 0;
        int rounds = totalPizzas/4;
        int round = 0;
        sort(pizzas.begin(), pizzas.end());
        while(round < (rounds + 1) / 2) {
            weight += pizzas[r];
            r--;
            round++;
        }

        while(round < rounds) {
            r--;
            weight += pizzas[r];
            r--;
            round++;
        }

        return weight;
    }
};