class Solution {
public:
    int countDaysTogether(string arriveAlice, string leaveAlice, string arriveBob, string leaveBob) {
        vector<int> days={31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
        vector<int>daySum={0};
        for (int i=0;i<days.size();i++){
            daySum.push_back(daySum.back()+days[i]);
        }
        int aA=convertToDay(arriveAlice, daySum);
        int aB=convertToDay(arriveBob,daySum);
        int lA= convertToDay(leaveAlice, daySum);
        int lB=convertToDay(leaveBob, daySum);
        int totalDays=0;
        for (int i=1;i<=365;i++){
            if (aA<=i && i<=lA && aB<=i && i<=lB) totalDays++;
        }
        return totalDays;
    }
    int convertToDay(string date, vector<int>& daySum){
        int m=stoi(date.substr(0,2));
        int d=stoi(date.substr(3,2));
        return (daySum[m-1]+d);
    }
};
