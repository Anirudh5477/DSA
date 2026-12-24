class Solution:
    def coinChange(self, coins: list[int], amount: int) -> int:
        if len(coins) == 1:
            if amount%coins[0] == 0:
                return amount//coins[0]
            else:
                return -1
        dp = [float("inf") for i in range(amount+1)]

        dp[0] = 0
        for coin in coins:
            if coin > amount:
                continue
            for i in range(len(dp)):
                if i + coin > amount: 
                    break
                if dp[i] != float("inf"):
                    dp[i+coin] = min(dp[i] + 1, dp[i+coin])
        return dp[amount] if dp[amount] != float("inf") else -1