class TimeMap {
    unordered_map<string, vector<pair<int, string>>> T_map;
public:
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {

        T_map[key].push_back({timestamp, value});
    }
    
    string get(string key, int timestamp) {
        if (T_map.find(key) != T_map.end()){
            vector<pair<int, string>>& arr = T_map[key];
            int l=0;
            int r=arr.size()-1;
            while(l<=r){
                int mid=l+(r-l)/2;
                if(arr[mid].first==timestamp)
                    return arr[mid].second;
                if(arr[mid].first<timestamp)
                    l=mid+1;
                else
                    r=mid-1;
            }
           
            if(r>=0)
                return arr[r].second;
        }

        return "";
    }
};
