class TimeMap {
public:
    unordered_map<string, vector<pair<int, string>>> mp;

    TimeMap() {}

    void set(string key, string value, int timestamp) {
        mp[key].push_back({timestamp, value});
    }

    string get(string key, int timestamp) {
        auto it = mp.find(key);
        if (it == mp.end()) return "";

        auto& v = it->second;
        int s = 0, e = v.size();

        while (s < e) {
            int m = s + (e - s) / 2;
            if (v[m].first > timestamp) {
                e = m;
            } else {
                s = m + 1;
            }
        }

        if (s > 0) return v[s - 1].second;
        return "";
    }
};