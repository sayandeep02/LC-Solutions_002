// Last updated: 12/25/2026, 2:35:43 PM
class Solution {
public:
   int isPrefixOfWord(string sentence, string searchWord) {
    auto sent = " " + sentence, word = " " + searchWord;
    auto pos = sent.find(word);
    if (pos != string::npos)
        return count(begin(sent), begin(sent) + pos + 1, ' ');
    return -1;
}
};