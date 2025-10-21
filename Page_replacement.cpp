#include<bits/stdc++.h>
using namespace std;

void solve() {
    int n,capacity;
     cin >> n >> capacity;
     vector<int>pages(n);
     for(int i=0;i<n;i++)
     {
         cin >> pages[i];
     }

    vector<int> frames(capacity, -1);
    queue<int> order;
    unordered_map<int,int> mp;
    int fault = 0;


     for(auto p:pages)
     {
         bool isFault=false;

         if(mp.find(p)==mp.end())
         {
             isFault=true;
             fault++;
             bool placed=false;
             for(int i=0;i<capacity;i++)
             {
                 if(frames[i]==-1)
                 {
                     frames[i]=p;
                     mp[p]=i;
                     order.push(i);
                     placed=true;
                     break;
                 }
             }
             if(!placed)
             {
                 int victim=order.front();
                 order.pop();
                 int page=frames[victim];
                 mp.erase(page);
                 frames[victim]=p;
                 mp[p]=victim;
                 order.push(victim);
             }

         }
         cout << "page " << p << (isFault ? " Fault" : " Hit  ") << " Frame  :";
         for(int i=0;i<capacity;i++)
         {
             if(frames[i]==-1)cout << "- ";
             else cout << frames[i] << " ";
         }
         cout << endl;

     }
     cout << "Total faults : " << fault  << endl;
}


int main()
{
    solve();
}
