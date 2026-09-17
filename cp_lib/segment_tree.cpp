#include<bits/stdc++.h>
using namespace std;

class SegmentTree{
private:
    vector<int>tree;
    int n;
    
    void build(int ind,int low,int high,vector<int>&arr){
        if(low==high){
            this->tree[ind]=arr[low];
            return;
        }
        int mid=low+(high-low)/2;
        build(2*ind+1,low,mid,arr);
        build(2*ind+2,mid+1,high,arr);

        this->tree[ind]=max(this->tree[2*ind+1],this->tree[2*ind+2]);
        return;
    }
    int query_helper(int ind,int low,int high, int l,int r){
        if(high<l||low>r)return INT_MIN;
        if(l<=low && high<=r)return this->tree[ind];

        int mid=low+(high-low)/2;
        int left=query_helper(2*ind+1,low,mid,l,r);
        int right=query_helper(2*ind+2,mid+1,high,l,r);

        return max(left,right);
    }
    int point_update_helper(int ind,int low,int high,int val,int key_ind){
        if(low==high){
            this->tree[ind]=val;
            return val;
        }
        int mid=low+(high-low)/2;
        int left=this->tree[2*ind+1];
        int right=this->tree[2*ind+2];
        if(key_ind<=mid)left=point_update_helper(2*ind+1,low,mid,val,key_ind); // why equal to handled here??????? MUST REMEMBER /// HINT: where is the equal to handled in build
        else{
            right=point_update_helper(2*ind+2,mid+1,high,val,key_ind);
        }
        return this->tree[ind]=(left,right);
    }

public:
    SegmentTree(vector<int>&arr){
        this->n=arr.size();
        this->tree.assign(4*n,0);
        build(0,0,this->n-1,arr);
    }
    int query(int l, int r){
        return query_helper(0,0,this->n-1,l,r);
    }
    void point_update(int ind,int new_val){
        int temp=point_update_helper(0,0,this->n-1,new_val,ind);
        return;
    }
};

int main(){
    return 0;
}