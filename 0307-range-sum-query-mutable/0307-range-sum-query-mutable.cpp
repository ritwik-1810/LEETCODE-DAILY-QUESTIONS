class NumArray {
public:
    vector<int>segmentTree;
    int size;
    NumArray(vector<int>& nums) {
        size=nums.size();
        segmentTree.resize(4*size);
        buildSegmentTree(0,0,size-1,segmentTree,nums);
    }
    void buildSegmentTree(int i,int l,int r,vector<int>&segmentTree,vector<int>&nums)
    {
        if(l==r)
        {
            segmentTree[i] = nums[r];
            return;
        }

        int mid = (l+r)/2;
        
        buildSegmentTree(2*i+1,l,mid,segmentTree,nums);

        buildSegmentTree(2*i+2,mid+1,r,segmentTree,nums);

        segmentTree[i] = segmentTree[2*i+1] + segmentTree[2*i+2];

    }
    void rangeUpdate(int i,int l,int r,vector<int>&seg,int val,int idx)
    {
        if(l==r)
        {
            seg[i] = val;
            return;
        }

        int mid = (l+r)/2;

        if(idx<=mid)
        {
            rangeUpdate(2*i+1,l,mid,seg,val,idx);
        }
        else
        {
            rangeUpdate(2*i+2,mid+1,r,seg,val,idx);
        }

        seg[i] = seg[2*i+1] + seg[2*i+2];
    }
    int rangeSum(int i,int l,int r,vector<int>&seg,int left,int right)
    {
        if(left>r || right<l)
        {
            return 0;
        }

        if(left<=l && r<=right)
        {
            return seg[i];
        }

        int mid = (l+r)/2;

        int leftSum=rangeSum(2*i+1,l,mid,seg,left,right);

        int rightSum=rangeSum(2*i+2,mid+1,r,seg,left,right);

        return leftSum+rightSum;
    }
    void update(int index, int val) {

         rangeUpdate(0,0,size-1,segmentTree,val,index);
    }
    
    int sumRange(int left, int right) {

       return rangeSum(0,0,size-1,segmentTree,left,right);
        
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * obj->update(index,val);
 * int param_2 = obj->sumRange(left,right);
 */