class Solution:
    def matchReplacement(self, s: str, sub: str, mappings: list[list[str]]) -> bool:
        masks, bit = [0] * 128, 1
        for c in sub.encode():
            masks[c] |= bit
            bit <<= 1

        base = masks.copy()
        for a, b in mappings:
            masks[ord(b)] |= base[ord(a)]

        target, state = bit >> 1, 0
        for c in s.encode():
            state = ((state << 1) | 1) & masks[c]
            if state & target:
                return True
        return False