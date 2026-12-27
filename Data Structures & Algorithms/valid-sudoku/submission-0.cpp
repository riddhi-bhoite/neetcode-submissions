class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) 
    {
      for(int i=0;i<9;i++)
      {
        set<char> s;
        for(int j=0;j<9;j++)
        {
            if(board[i][j]=='.')
                continue;
            if(s.find(board[i][j])!=s.end())
                 return false;
            s.insert(board[i][j]);
        }
      }   
       for(int j=0;j<9;j++)
      {
        set<char> s;
        for(int i=0;i<9;i++)
        {
            if(board[i][j]=='.')
                continue;
            if(s.find(board[i][j])!=s.end())
                 return false;
            s.insert(board[i][j]);
        }
      }   
      for(int i=0;i<9;i=i+3)
      {
        for(int j=0;j<9;j=j+3)
        {
            set<char> s;
            for(int r=i;r<i+3;r++)
            {
                for(int c=j;c<j+3;c++)
                {
                       if(board[r][c]=='.')
                          continue;
                       if(s.find(board[r][c])!= s.end())
                           return false;
                        s.insert(board[r][c]);
                }
            }
        }
      }
      return true;
    }
};
