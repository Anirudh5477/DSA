class Solution:
    def coinChange(self, coins: list[int], amount: int) -> int:
        if len(coins) == 1:
            if amount%coins[0] == 0:
                return amount//coins[0]
            else:
                return -1
        dp = [[None for j in range(amount+1)] for i in range(len(coins)+1)]
        for i in range(len(coins) + 1):
            dp[i][0] = 0
        for i in range(1, len(coins)+1):
            for j in range(1,amount+1):
                curr_coin = coins[i-1]
                if curr_coin <=j:
                    first_choise = dp[i-1][j] if dp[i-1][j] is not None else 1e9
                    second_choise = dp[i][j-curr_coin] if dp[i][j-curr_coin] is not None else 1e9
                    _ = min(first_choise, second_choise + 1)
                    if not(_ == 1e9 or _==1e9 + 1):
                        dp[i][j] = _
                else:
                    dp[i][j] = dp[i-1][j]
        return dp[len(coins)][amount] if dp[len(coins)][amount] is not None else -1