class Solution:
    def generate(self, numRows: int) -> list[list[int]]:
        if numRows == 1:
            return [[1]]
        elif numRows == 2:
            return [[1], [1, 1]]

        last: list[int] = [1, 1]
        res: list[list[int]] = [[1], [1, 1]]
        for _ in range(2, numRows):
            curr: list[int] = [1] * (len(last) + 1)
            for j in range(1, len(last)):
                curr[j] = last[j - 1] + last[j]
            res.append(curr)
            last = curr

        return res


numRows = 5
print(Solution().generate(numRows))
