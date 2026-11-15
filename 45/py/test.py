class Solution:
    def jump(self, nums: list[int]) -> int:
        n: int = len(nums)
        pos: int = 0
        end: int = 0
        res: int = 0
        for i in range(n - 1):
            if pos >= i:
                pos = max(pos, i + nums[i])
                if i == end:
                    end = pos
                    res += 1
        return res


nums = [2, 3, 1, 1, 4]
# nums = [2, 3, 0, 1, 4]
print(Solution().jump(nums))
