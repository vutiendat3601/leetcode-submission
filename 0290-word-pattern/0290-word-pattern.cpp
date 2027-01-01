class Solution {
public:
    bool wordPattern(string pattern, string s) {
        stringstream ss(s);
        vector<string> words;
        string word;

        while (ss >> word)
            words.push_back(word);

        if (pattern.size() != words.size())
            return 0;

        unordered_map<char, string> char_to_word;
        unordered_map<string, char> word_to_char;

        for (int i = 0; i < pattern.size(); i++) {
            char c = pattern[i];
            string w = words[i];

            if (char_to_word.count(c)) {
                if (char_to_word[c] != w)
                    return 0;
            } else {
                char_to_word[c] = w;
            }

            if (word_to_char.count(w)) {
                if (word_to_char[w] != c)
                    return 0;
            } else {
                word_to_char[w] = c;
            }
        }
        return 1;
    }
};