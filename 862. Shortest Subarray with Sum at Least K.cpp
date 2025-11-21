class Solution {
    public:
        int shortestSubarray(vector<int>& a, int k) {
            int n=a.size(),r=n+1;
            vector<long> p(n+1);
            for(int i=0;i<n;i++) p[i+1]=p[i]+a[i];
            deque<int>d;
            for(int i=0;i<=n;i++){
                while(!d.empty() && p[i]-p[d.front()]>=k)
                    r=min(r,(int)(i-d.front())), d.pop_front();
                while(!d.empty() && p[i]<=p[d.back()])
                    d.pop_back();
                d.push_back(i);
            }                                                                                                           return r<=n?r:-1;
        }
                                                                                                            };
