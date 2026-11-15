class Solution:
    def climbStairs(self, n: int) -> int:
        table: list[int] = [0] * max(2, n)
        table[0] = 1
        table[1] = 2
        for i in range(2, n):
            table[i] = table[i - 1] + table[i - 2]
        return table[n - 1]


n = 3
print(Solution().climbStairs(n))
