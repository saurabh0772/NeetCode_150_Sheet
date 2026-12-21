class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& mat) {
        int row = mat.size()-1, col = mat[0].size()-1;
        int rowSt = 0, rowEnd = row, colSt = 0, colEnd = col;
        vector<int> ans;

        while(1){

            for(int j = colSt; j<=colEnd; j++){
                cout << j << endl;
                ans.push_back(mat[rowSt][j]);
            }
            rowSt++;
            if(rowSt > rowEnd) break;

            for(int i=rowSt; i<=rowEnd; i++){
                ans.push_back(mat[i][colEnd]);
            }
            colEnd--;
            if(colEnd < colSt) break;

            for(int j=colEnd; j>=colSt; j--){
                ans.push_back(mat[rowEnd][j]);
            }
            rowEnd--;
            if(rowEnd < rowSt) break;

            for(int i=rowEnd; i>=rowSt; i--){
                ans.push_back(mat[i][colSt]);
            }
            colSt++;
            if(colSt > colEnd) break;
        }

        return ans;
    }
};
