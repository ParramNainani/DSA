class Solution:
    def isValid(self, s: str) -> bool:
        a = []
        for i in range(len(s)):
            if s[i] in "({[":
                a.append(s[i])
            elif not a:
                return False

            elif s[i] == "}" and a[-1] == "{":
                a.pop()
            elif s[i] == ")" and a[-1] == "(":
                a.pop()
            elif s[i] == "]" and a[-1] == "[":
                a.pop()
            else:
                return False

        if len(a) == 0:
            return True
        else:
            return False

                
                
            