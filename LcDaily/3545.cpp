class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> m;

for(char a : s) {
m[a]++;
}

vector<int>v;
for(auto it:m){
v.push_back(it.second);
}
sort(v.begin(),v.end());
int d=0; int i=0; int n=v.size();
while(n>k)
{
d+=v[i++];
n--;
}

return d;

    }
};