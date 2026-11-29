class Solution {
public:
    int findParent(int x,vector<int>&parent)
    {
        if(parent[x]==x) return x;

        return parent[x] = findParent(parent[x],parent);
    }
    void unite(int x,int y,vector<int>&parent,vector<int>&rank)
    {
         int x_parent = findParent(x,parent);

         int y_parent = findParent(y,parent);

         if(x_parent == y_parent) return;

         if(rank[x_parent]>rank[y_parent])
         {
              parent[y_parent] = x_parent; 
         }
         else if(rank[x_parent]<rank[y_parent])
         {
              parent[x_parent] = y_parent;
         }
         else
         {
               parent[y_parent] = x_parent;

               rank[x_parent]+=1;
         }
    }
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {

          vector<bool>results(requests.size(),true);

          vector<int>rank(n,1);

          vector<int>parent(n);

          for(int i=0;i<n;i++)
          {
             parent[i]=i;
          }

          vector<bool>madeFriend(restrictions.size(),true);

          for(int i=0;i<requests.size();i++)
          {
              int friend1 = requests[i][0];

              int friend2 = requests[i][1]; 

              vector<int>temprank = rank;

              vector<int>tempparent = parent;

              unite(friend1,friend2,tempparent,temprank);

              bool flag = false;

              for(int j=0;j<restrictions.size();j++)
              {
                 int p1=findParent(restrictions[j][0],tempparent);

                 int p2=findParent(restrictions[j][1],tempparent);

                 if(p1==p2)
                 {
                     results[i]=false;
                     flag = true;
                 }
              }

              if(!flag)
              {
                 rank = temprank;

                 parent = tempparent;
              }

          }

          return results;
        
    }
};