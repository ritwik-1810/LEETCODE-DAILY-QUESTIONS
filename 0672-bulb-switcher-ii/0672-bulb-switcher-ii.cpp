
class Solution {
public:
    int flipLights(int n, int presses) {

        n = min(n, 6);

        unordered_set<int> curr, next;

        // Initially all bulbs are OFF
        curr.insert(0);

        // Process exactly 'presses' rounds
        for(int p = 0; p < presses; p++)
        {
            next.clear();

            for(int state : curr)
            {
                // Button 1: Toggle all bulbs
                int a = state;

                for(int j = 0; j < n; j++)
                    a ^= (1 << j);

                next.insert(a);


                // Button 2: Toggle even-numbered bulbs
                // 1-based positions: 2, 4, 6...
                int b = state;

                for(int j = 0; j < n; j++)
                {
                    if(j % 2 == 1)
                        b ^= (1 << j);
                }

                next.insert(b);


                // Button 3: Toggle odd-numbered bulbs
                // 1-based positions: 1, 3, 5...
                int c = state;

                for(int j = 0; j < n; j++)
                {
                    if(j % 2 == 0)
                        c ^= (1 << j);
                }

                next.insert(c);


                // Button 4: Toggle positions 1, 4, 7...
                int d = state;

                for(int j = 0; j < n; j++)
                {
                    if(j % 3 == 0)
                        d ^= (1 << j);
                }

                next.insert(d);
            }

            // Move to the next BFS level
            curr = next;
        }

        return curr.size();
    }
};
