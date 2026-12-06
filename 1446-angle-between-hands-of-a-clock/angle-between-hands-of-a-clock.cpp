class Solution {
public:
    double angleClock(int hour, int minutes) 
    {
        double degm = minutes*6;
        double degh = (hour*30)+minutes/2.0;
        double degree = (abs(degm-degh));
        return min(degree,360-degree);
    }
};