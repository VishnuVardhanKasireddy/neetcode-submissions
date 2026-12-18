class TimeMap {
public:
    unordered_map<string,vector<pair<int,string>>> timeMap;
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        timeMap[key].emplace_back(timestamp,value);
    }
    
    string get(string key, int timestamp) {
        const auto& values=timeMap[key];
        int l=0;
        int r=values.size()-1;
        int mid=0;
        string result="";
        while(l<=r){
            mid=l+(r-l)/2;
            if(values[mid].first<=timestamp){
                result=values[mid].second;
                l=mid+1;
            }else 
                r=mid-1;
        }
        return result;
    }
};
