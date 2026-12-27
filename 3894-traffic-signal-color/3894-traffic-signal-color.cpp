class Solution {
public:
    string trafficSignal(int timer) {
        int number = timer;
        if(number==0) return "Green";
        else if(number==30) return "Orange";
        else if(number>30 && number<=90) return "Red";
        else return "Invalid";
    }
};