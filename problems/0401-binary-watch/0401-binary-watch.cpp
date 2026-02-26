class Solution {
public:
    vector<string> readBinaryWatch(int turnedOn) {
        vector<string> result;
        for (int h=0;h<12;h++){
            for (int m=0;m<60;m++){
                int hh=bitset<4>(h).count();
                int mm=bitset<6>(m).count();
                if(hh+mm==turnedOn){
                    string time=to_string(h)+":";
                    if(m<10)
                        time += "0";
                    time+=to_string(m);
                    result.push_back(time);
                }
            }
        }
        return result;
    }
};