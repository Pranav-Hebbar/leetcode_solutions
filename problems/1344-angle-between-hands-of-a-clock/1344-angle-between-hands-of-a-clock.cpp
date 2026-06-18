class Solution {
public:
    double angleClock(int hour, int minutes) {
        return min(abs((hour*30 +minutes/2.0)-(6*minutes)),360-(abs((hour*30 +minutes/2.0)-(6*minutes))));
    }
};