
class Solution {
public:
    string encode(const vector<string>& strs) {
        string encoded;

        for (const string& word : strs) {
            encoded += to_string(word.size());
            encoded += '#';
            encoded += word;
        }

        return encoded;
    }

    vector<string> decode(const string& encoded) {
        vector<string> result;
        size_t i = 0;

        while (i < encoded.size()) {
            // Find the '#' that ends this length prefix.
            size_t separator = encoded.find('#', i);

            // Convert the digits before '#' into a length.
            size_t length = stoull(encoded.substr(i, separator - i));

            // The original string starts right after '#'.
            size_t start = separator + 1;
            result.push_back(encoded.substr(start, length));

            // Jump to the beginning of the next length prefix.
            i = start + length;
        }

        return result;
    }
};
