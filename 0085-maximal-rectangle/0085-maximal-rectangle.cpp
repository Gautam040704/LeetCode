class Solution {
public:
    vector<int> nextSmaller(vector<int> arr,int n){
        stack<int> s;
        s.push(-1);
        vector<int> ans(n);

        for(int i=n-1;i>=0;i--){
            int curr=arr[i];
            while(s.top()!=-1 && arr[s.top()]>=curr){
                s.pop();
            }
            ans[i]=s.top();
            s.push(i);
        }
        return ans;
    }

    vector<int> prevSmaller(vector<int> arr,int n){
        stack<int> s;
        s.push(-1);
        vector<int> ans(n);

        for(int i=0;i<n;i++){
            int curr=arr[i];
            while(s.top()!=-1 && arr[s.top()]>=curr){
                s.pop();
            }
            ans[i]=s.top();
            s.push(i);
        }
        return ans;
    }

    int largestRectangleArea(vector<int> &heights,int n) {
        //int n=heights.size();

        vector<int> next(n);
        next=nextSmaller(heights,n);

        vector<int> prev(n);
        prev=prevSmaller(heights,n);

        int area=INT_MIN;
        for(int i=0;i<n;i++){
            int l=heights[i];
            
            if(next[i]==-1)
                next[i]=n;

            int b=next[i]-prev[i]-1;
            
            int newArea=l*b;
            area=max(area,newArea);
        }
        return area;
    }

    int maximalRectangle(vector<vector<char>>& matrix) {
        // vector<vector<int>> mat(matrix.size(), vector<int>(matrix[0].size()));

        // for (size_t i = 0; i < matrix.size(); i++) {
        //     for (size_t j = 0; j < matrix[i].size(); j++) {
        //         mat[i][j] = matrix[i][j] - '0';  
        //     }
        // }
        // int n=matrix.size();
        // int m=matrix[0].size();
        // //compute area of first row
        // int area=largestRectangleArea(mat[0],m);

        // for(int i=1;i<n;i++){
        //     for(int j=0;j<m;j++){
        //         //row update: by adding prev row values
        //         if(mat[i][j]!=0){
        //            mat[i][j]=mat[i][j]+mat[i-1][j];
        //         }
        //         else{
        //             mat[i][j]=0;
        //         }
        //     }
        //     //entire row is updated now
        //     area=max(area,largestRectangleArea(mat[i],m));
        // }
        // return area;

        int maxi = INT_MIN;
        vector<int> histogram(matrix[0].size(), 0);

        for(int i=0;i<matrix.size();i++){
            //to create histogram array
            for(int j=0;j<histogram.size();j++){
                if(matrix[i][j] == '1'){
                    histogram[j]++;
                }
                else{
                    histogram[j] = 0;
                }
            }
            maxi = max(maxi, largestRectangleArea(histogram, histogram.size()));
        }
        return maxi;
    }
};