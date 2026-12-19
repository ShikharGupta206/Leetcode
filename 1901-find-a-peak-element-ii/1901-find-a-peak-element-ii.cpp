class Solution {
public:
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        
        int n=mat.size();
        int m=mat[0].size();
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(j+1<m){
                    if(mat[i][j]>mat[i][j+1]){
                        if(i+1<n){
                            if(mat[i][j]>mat[i+1][j]){
                                if(j-1>=0){
                                    if(mat[i][j]>mat[i][j-1]){
                                        if(i-1>=0){
                                            if(mat[i][j]>mat[i-1][j]){
                                                return {i,j};
                                            }
                                            
                                        }
                                        else{
                                            if(mat[i][j]>-1){
                                                return {i,j};
                                            }
                                        }
                                    }
                                }
                                else{
                                    if(mat[i][j]>-1){
                                        if(i-1>=0){
                                            if(mat[i][j]>mat[i-1][j]){
                                                return {i,j};
                                            }
                                            
                                        }
                                        else{
                                            if(mat[i][j]>-1){
                                                return{i,j};
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        else{
                            if(mat[i][j]>-1){
                                if(j-1>=0){
                                    if(mat[i][j]>mat[i][j-1]){
                                        if(i-1>=0){
                                            if(mat[i][j]>mat[i-1][j]){
                                                return {i,j};
                                            }
                                            
                                        }
                                        else{
                                            if(mat[i][j]>-1){
                                                return {i,j};
                                            }
                                        }
                                    }
                                }
                                else{
                                    if(mat[i][j]>-1){
                                        if(i-1>=0){
                                            if(mat[i][j]>mat[i-1][j]){
                                                return {i,j};
                                            }
                                            
                                        }
                                        else{
                                            if(mat[i][j]>-1){
                                                return {i,j};
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                else{
                    if(mat[i][j]>-1){
                        if(i+1<n){
                            if(mat[i][j]>mat[i+1][j]){
                                if(j-1>=0){
                                    if(mat[i][j]>mat[i][j-1]){
                                        if(i-1>=0){
                                            if(mat[i][j]>mat[i-1][j]){
                                                return {i,j};
                                            }
                                            
                                        }
                                        else{
                                            if(mat[i][j]>-1){
                                                return {i,j};
                                            }
                                        }
                                    }
                                }
                                else{
                                    if(mat[i][j]>-1){
                                        if(i-1>=0){
                                            if(mat[i][j]>mat[i-1][j]){
                                                return {i,j};
                                            }
                                            
                                        }
                                        else{
                                            if(mat[i][j]>-1){
                                                return {i,j};
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        else{
                            if(mat[i][j]>-1){
                                if(j-1>=0){
                                    if(mat[i][j]>mat[i][j-1]){
                                        if(i-1>=0){
                                            if(mat[i][j]>mat[i-1][j]){
                                                return {i,j};
                                            }
                                            
                                        }
                                        else{
                                            if(mat[i][j]>-1){
                                                return {i,j};
                                            }
                                        }
                                    }
                                }
                                else{
                                    if(mat[i][j]>-1){
                                        if(i-1>=0){
                                            if(mat[i][j]>mat[i-1][j]){
                                                return {i,j};
                                            }
                                            
                                        }
                                        else{
                                            if(mat[i][j]>-1){
                                                return{i,j};
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        return {0};
    }
};