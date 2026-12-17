class Solution:
    def coinChange(self, coins: list[int], amount: int) -> int:
        if len(coins) == 1:
            if amount%coins[0] == 0:
                return amount//coins[0]
            else:
                return -1
        coins.sort()
        dp = [float('inf') for i in range(amount+1)]
        dp[0] = 0
        for coin in coins:
            if coin > amount:
                break
            for a in range(coin, amount+1):
                if coin <= a:
                    dp[a] = dp[a] if dp[a] < dp[a-coin]+1 else dp[a-coin] + 1
        return dp[amount] if dp[amount] < 1e9 else -1