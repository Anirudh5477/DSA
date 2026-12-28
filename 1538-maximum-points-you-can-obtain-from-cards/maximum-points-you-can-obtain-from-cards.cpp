#include <numeric>
class Solution {
public:
    int maxScore(vector<int>& cards, int k) {
        if (k == cards.size()){
            return std::accumulate(cards.begin(), cards.end(), 0);
        }
        int right = cards.size() - 1;
        int left = right - k + 1;
        long long curr_sum = accumulate(cards.begin() + left, cards.begin() + right + 1, 0);
        long long ans = curr_sum;
        curr_sum -= cards[left];
        for (int  i = 0; i < k;i++ ){
            left = (left+1)%cards.size();
            right = (right+1)%cards.size();
            curr_sum += cards[right];
            ans = max(ans, curr_sum);
            curr_sum-=cards[left];
        }
        return ans;
        
    }
};