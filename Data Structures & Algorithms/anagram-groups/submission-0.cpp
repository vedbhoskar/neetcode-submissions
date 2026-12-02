class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        // Key: sorted word ("aet") -> Value: list of anagrams ({"eat", "tea", "ate"})
        unordered_map<string, vector<string>> anagramMap;

        for (string& s : strs) {
            string key = s;
            sort(key.begin(), key.end()); // Anagrams share the exact same sorted key
            anagramMap[key].push_back(s);
        }

        vector<vector<string>> result;
        for (auto& pair : anagramMap) {
            result.push_back(std::move(pair.second));
        }

        return result;
    }
};
