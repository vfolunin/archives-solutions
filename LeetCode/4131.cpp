class Solution {
    vector<string> split(string &line) {
        vector<string> words;
        string word;
        for (char c : line) {
            if (c != ' ') {
                word += c;
            } else if (!word.empty()) {
                words.push_back(word);
                word.clear();
            }
        }
        if (!word.empty())
            words.push_back(word);
        return words;
    }

    string join(vector<string> &words) {
        string line;
        for (int i = 0; i < words.size(); i++)
            line += words[i] + (i + 1 < words.size() ? " " : "");
        return line;
    }

    string decrypt(string &s) {
        int sharpPos = s.find('#');
        int shift = (26 - stoi(s.substr(sharpPos + 1)) % 26) % 26;

        string res = s.substr(0, sharpPos);
        for (char &c : res)
            c = (c - 'a' + shift) % 26 + 'a';
        return res;
    }

public:
    string decryptMessage(string &s) {
        vector<string> parts = split(s);
        for (string &part : parts)
            part = decrypt(part);
        return join(parts);
    }
};