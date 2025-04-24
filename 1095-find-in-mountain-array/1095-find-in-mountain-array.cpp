/**
 * // This is the MountainArray's API interface.
 * // You should not implement it, or speculate about its implementation
 * class MountainArray {
 *   public:
 *     int get(int index);
 *     int length();
 * };
 */

class Solution {
public:
    int peak(int s,int e,MountainArray &mount){
        int mid = s+(e-s)/2;
        int x,y;
        while(s<e){
            x = mount.get(mid);
            y = mount.get(mid+1);
            if(x<y){
                s=mid+1;
            }
            else{
                e=mid;
            }
            mid = s+(e-s)/2;
        }
        return mid;
    }
    int left(int s,int e,MountainArray mount,int target){
        int mid = s+(e-s)/2;
        while(s<e){
            int x = mount.get(mid);
            if(x==target){
                return mid;
            }
            else if(x<target){
                s=mid+1;
            }
            else{
                e=mid;
            }
            mid = s+(e-s)/2;
        }
        return -1;
    }
    int right(int s,int e,MountainArray mount,int target){
        int mid = s+(e-s)/2;
        while(s<e){
            int x = mount.get(mid);
            if(x == target){
                return mid;
            }
            else if(x>target){
                s=mid+1;
            }
            else{
                e=mid;
            }
            mid = s+(e-s)/2;
        }
        return -1;
    }
    int findInMountainArray(int target, MountainArray &mountainArr) {
        int n = mountainArr.length();
        int peakElement = peak(0,n-1,mountainArr);
        int l = left(0,peakElement,mountainArr,target);
        if(l != -1){
            return l;
        }
        return right(peakElement,n,mountainArr,target);
    }
};