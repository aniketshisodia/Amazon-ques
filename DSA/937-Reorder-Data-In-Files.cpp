    // jai shree ram
    class Solution {
        bool static cmp(pair<string , string> &a , pair<string, string> &b) {
            if(b.second > a.second) {
                return true;
            }
            else
            if(b.second == a.second) {
                return a.first <= b.first;
            }
            return false;
        }
    public:
        vector<string> reorderLogFiles(vector<string>& logs) {
            vector<pair<string , string>> res1 ; 
            vector<string> res2;

            for(auto str : logs) {
                if(str.back() >= '0' && str.back() <= '9') {
                    res2.push_back(str);
                }
                else {
                    string key , val;
                    int f = 0;
                    for(int i = 0 ; i < str.size(); i++) {
                        if(str[i] == ' ') {
                            f = 1;
                        }
                        if(f == 0)
                        key.push_back(str[i]);
                        else
                        val.push_back(str[i]);
                    }
                    res1.push_back({key , val});
                }
            }

            // sort based on 2nd parameter
            sort(res1.begin() , res1.end() , cmp); 

            vector<string> ans;

            for(auto it : res1) {
                string s = it.first + it.second;
                ans.push_back(s);
                cout << s << endl;
            }

            cout << "\n";

            for(auto it : res2) {
                ans.push_back(it);
                cout << it << endl;
            }

            return ans;

        }
    };
