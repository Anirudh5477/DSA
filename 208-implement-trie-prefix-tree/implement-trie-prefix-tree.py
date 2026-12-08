class Trie:

    def __init__(self):
        self.root = {}
        

    def insert(self, word: str) -> None:
        curr = self.root
        for i in word:
            if i in curr:
                curr = curr[i]
            else:
                curr[i] = {}
                curr = curr[i]
        curr["*"] = " "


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