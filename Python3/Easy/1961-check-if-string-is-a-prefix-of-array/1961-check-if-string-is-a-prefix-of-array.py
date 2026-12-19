class Solution:
    def isPrefixString(self, s: str, words: list[str]) -> bool:
        sol = ""
        for it in words:
            sol = sol + it
            if sol == s:
                return True
        return False