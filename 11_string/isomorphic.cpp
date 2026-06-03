#include <iostream>
#include <string>
#include <vector>

bool isIsomorphic(std::string s, std::string t) {
    // If lengths are not equal, they cannot be isomorphic
    if (s.length() != t.length()) {
        return false;
    }

    // Use two arrays to store the last seen positions of characters.
    // ASCII size 256 covers all standard characters.
    std::vector<int> map_s(256, 0);
    std::vector<int> map_t(256, 0);

    for (int i = 0; i < s.length(); ++i) {
        // If the last seen positions don't match, the strings aren't isomorphic
        if (map_s[s[i]] != map_t[t[i]]) {
            return false;
        }

        // Update the position (using i + 1 because 0 is our default unvisited flag)
        map_s[s[i]] = i + 1;
        map_t[t[i]] = i + 1;
    }

    return true;
}

int main() {
    // Test cases
    std::string s1 = "egg", t1 = "add";
    std::string s2 = "foo", t2 = "bar";
    std::string s3 = "paper", t3 = "title";

    std::cout << std::boolalpha; // Print true/false instead of 1/0
    std::cout << s1 << " & " << t1 << " -> " << isIsomorphic(s1, t1) << "\n"; // True
    std::cout << s2 << " & " << t2 << " -> " << isIsomorphic(s2, t2) << "\n"; // False
    std::cout << s3 << " & " << t3 << " -> " << isIsomorphic(s3, t3) << "\n"; // True

    return 0;
}