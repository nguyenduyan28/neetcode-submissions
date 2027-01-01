class UndergroundSystem {
    unordered_map <int, pair<string, int>> id_to_time_map;
    unordered_map <string, pair<int, long long>> station_map;
public:
    UndergroundSystem() {}
    void checkIn(int id, string stationName, int t) {
        id_to_time_map[id] = {stationName, t};
    }
    void checkOut(int id, string stationName, int t) {
        auto it = id_to_time_map.find(id);
        if (it != id_to_time_map.end()) {
            int timeGap = t - (it -> second).second;
            string stationNameSrc = (it -> second).first;
            auto itr = station_map.find(stationNameSrc + "#" + stationName);
            if (itr != station_map.end()) {
                (itr -> second).first++;
                (itr -> second).second += timeGap;
            } else {
                station_map[stationNameSrc + "#" + stationName] = {1, timeGap};
            }
        }
    }
    double getAverageTime(string startStation, string endStation) {
        auto val = station_map[startStation + "#" + endStation];
        return (double)val.second / val.first;
    }
};
