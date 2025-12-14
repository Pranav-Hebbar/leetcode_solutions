class Solution:
    def reverseWords(self, s: str) -> str:
        vowels=['a','e','i','o','u']
        lst=s.split(" ")
        count=0
        for i in lst[0]:
            if i in vowels:
                count+=1
        sol=[]
        sol.append(lst[0])
        for i in lst[1:]:
            c=0
            for j in i:
                if j in vowels:
                    c+=1
            if c==count:
                sol.append(i[::-1])
            else:
                sol.append(i)
        return " ".join(sol)