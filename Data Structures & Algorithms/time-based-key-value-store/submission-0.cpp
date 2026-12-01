class TimeMap {
public:
    unordered_map<string ,vector<pair<int, string>>> mapp;
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        mapp[key].push_back({timestamp,value});
    }
    
    string get(string key, int timestamp) {
        auto it=mapp.find(key);
        if( it!=mapp.end() )
        {
            auto &val=it->second;
            int sizee= val.size();
            int left=0, right=sizee-1;
            string vali;
            while(left<=right)
            {
                int mid=left+(right-left)/2;
                if (val[mid].first<timestamp)
                {
                    vali=val[mid].second;
                    left=mid+1;
                }
                else if( val[mid].first>timestamp)
                {
                    right=mid-1;
                }
                else
                {
                    return val[mid].second;
                }
            }
            return vali;
        }
        else 
        {
            return "";
        }
    }
};
