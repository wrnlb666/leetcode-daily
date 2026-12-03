class Solution:
    def rob(self, nums: list[int]) -> int:
        n: int = len(nums)
        if n == 1:
            return nums[0]

        dp: list[int] = [0] * n
        dp[0] = nums[0]
        dp[1] = max(nums[0], nums[1])

        for i in range(2, n):
            curr = nums[i]
            dp[i] = max(dp[i - 2] + curr, dp[i - 1])

        return dp[n - 1]


nums = [2, 7, 9, 3, 1]
print(Solution().rob(nums))
