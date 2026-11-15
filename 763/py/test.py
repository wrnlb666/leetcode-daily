class Solution:
    def partitionLabels(self, s: str) -> list[int]:
        last: list[int] = [0] * 26
        for i, ch in enumerate(s):
            c: int = ord(ch) - ord("a")
            last[c] = i

        res: list[int] = []
        start: int = 0
        end: int = 0
        for i, ch in enumerate(s):
            c: int = ord(ch) - ord("a")
            end = max(end, last[c])
            if i == end:
                res.append(end - start + 1)
                start = end + 1
        return res


s = "ababcbacadefegdehijhklij"
# s = "eccbbbbdec"
print(Solution().partitionLabels(s))
