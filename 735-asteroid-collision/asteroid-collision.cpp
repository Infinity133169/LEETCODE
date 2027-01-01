class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {

        stack<int> st;
        int n = asteroids.size();
        int i = n - 1;

        while (i >= 0) {

            bool alive=true;

            while(asteroids[i]>0 && !st.empty() && st.top()<0 ){


                if(asteroids[i]> abs(st.top())){
                    st.pop();
                }

                else if(asteroids[i]==abs(st.top())){
                    st.pop();
                    alive=false;
                    break;
                }

                else{
                    alive=false;
                    break;
                }





            }

            if(alive) st.push(asteroids[i]);




            i--;
        }

        ////ans vector

        vector<int>ans;
        while(!st.empty()){
            ans.push_back(st.top());
            st.pop();
        }

        return ans;
    }
};