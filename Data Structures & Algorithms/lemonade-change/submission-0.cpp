class Solution {
   public:
    bool lemonadeChange(vector<int>& bills) {
        int fives = 0;
        int tens = 0;
        int twens = 0;

        for (int note : bills) {
            if (note == 5)
                fives++;
            else if (note == 10)
                tens++;
            else
                twens++;

            int change = note - 5;

            int n1 = change / 20;

            change = change - min(n1, twens) * 20;
            twens -= min(n1, twens);

            int n2 = change / 10;

            change = change - min(n2, tens) * 10;
            tens -= min(n2, tens);

            int n3 = change / 5;

            change = change - min(n3, fives) * 5;
            fives -= min(n3, fives);

            if (change != 0) return false;
        }

        return true;
    }
};