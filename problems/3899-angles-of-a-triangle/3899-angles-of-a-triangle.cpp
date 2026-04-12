class Solution {
public:
    vector<double> internalAngles(vector<int>& sides) {
        vector<double> sol;
        double a=sides[0],b=sides[1],c=sides[2];
        if(!(a+b>c && a+c>b && b+c>a))
            return sol;
        double A=acos((b*b+c*c-a*a)/(2*b*c))*180.0/M_PI;
        double B=acos((a*a+c*c-b*b)/(2*a*c))*180.0/M_PI;
        double C=acos((a*a+b*b-c*c)/(2*a*b))*180.0/M_PI;
        sol={A,B,C};
        sort(sol.begin(),sol.end());
        return sol;
    }
};