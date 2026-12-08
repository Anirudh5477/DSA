class Trie:

    def __init__(self):
        self.root = {}
        

    def insert(self, word: str) -> None:
        count = 1
        def actual_insert(word, d):
            if not word and count:
                d["*"] = " "
                return
            
            if word[0] not in d:
                next_d = {}
                d[word[0]] = next_d
                actual_insert(word[1:], next_d)
            else:
                next_d = d[word[0]]
                actual_insert(word[1:], next_d)
        actual_insert(word,self.root)


    def search(self, word: str) -> bool:
        curr = self.root
        for i in word:
            if i in curr:
                curr = curr[i]
            else:
                return False
        if "*" in curr:
            return True
        else:
            return False        
        

    def startsWith(self, word: str) -> bool:
        curr = self.root
        for i in word:
            if i in curr:
                curr = curr[i]
            else:
                return False
        return True

        


# Your Trie object will be instantiated and called as such:
# obj = Trie()
# obj.insert(word)
# param_2 = obj.search(word)
# param_3 = obj.startsWith(prefix)