
class Solution:
    def toggleLightBulbs(self, bulbs: List[int]) -> List[int]:
        s = set()

        for bulb in bulbs:
            if bulb in s:
                s.remove(bulb)
            else:
                s.add(bulb)

        return sorted(s)
