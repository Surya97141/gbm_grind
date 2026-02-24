class Solution:
    def coinChange(self, coins : List[int], amount:int) -> int:
        d = [float("inf")] * (amount+1)
        d[0] = 0

        for coin in coins:
            for amt in range(coin, amount + 1):
                d[amt] = min(d[amt] ,1+d[amt-coin])

        return d[amount] if d[amount] != float("inf") else -1        