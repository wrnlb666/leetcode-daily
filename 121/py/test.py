class Solution:
    def maxProfit(self, prices: list[int]) -> int:
        curr: int = prices[0]
        res: int = 0
        for n in prices[1:]:
            res = max(n - curr, res)
            curr = min(n, curr)
        return res


prices = [7, 1, 5, 3, 6, 4]
print(Solution().maxProfit(prices))
