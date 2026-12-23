class Solution:
    def change(self, amount: int, coins: list[int]) -> int:
        dp = [0 for i in range(amount + 1)]
        dp[0] = 1
        for curr_coin in coins:
            
            for j, ways in enumerate(dp):
                if curr_coin + j > amount:
                    break
                if ways:
                    dp[j + curr_coin] += ways
        return dp[amount]
                 


        