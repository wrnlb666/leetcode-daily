class Solution:
    def canJump(self, nums: list[int]) -> bool:
        res: int = 0
        n: int = len(nums)
        for i in range(n):
            if res >= i:
                res = max(res, nums[i] + i)
            print(nums[i], res)
        return res >= n - 1


# nums = [2, 3, 1, 1, 4]
nums = [3, 2, 1, 0, 4]
print(Solution().canJump(nums))
