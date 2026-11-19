class Solution {
public:
    bool checkRow(vector<vector<int>> &matrix, int i) {
        map <int, int> m; 
        for (int j = 0; j < 9; j++) {
            if (matrix[i][j] == -1) continue;
            if (m.find(matrix[i][j]) != m.end()) {
                return false;
            }
            m[matrix[i][j]]++;
        }
        return true;
    }

    bool checkCol(vector<vector<int>> &matrix, int j) {
        map <int, int> m; 
        for (int i = 0; i < 9; i++) {
            if (matrix[i][j] == -1) continue;
            if (m.find(matrix[i][j]) != m.end()) {
                return false;
            }
            m[matrix[i][j]]++;
        }
        return true;
    }

    bool checkGroup(vector<vector<int>> &groups) {
        for (int i = 0; i < groups.size(); i++ ) {
            map <int, int> m;
            for (int j = 0; j < groups[i].size(); j++) {
                if (groups[i][j] == -1) continue;
                if (m.find(groups[i][j]) != m.end()) {
                    return false;
                }
                m[groups[i][j]]++;

            }
        }
        return true;
    }

    bool isValidSudoku(vector<vector<char>>& board) {
        vector<vector<int>> matrix(9);
        for (int i = 0; i < board.size(); i++) {
            for (int j = 0; j < board[i].size(); j++){
                if (isdigit(board[i][j])) {
                    matrix[i].push_back((board[i][j] - '0'));
                } else {
                    matrix[i].push_back(-1);
                }
            }
        }
        vector<vector<int>> groups(9);

        for (int k = 0; k <= 6; k += 3) {
            for (int t = 0; t <= 6; t += 3) {
                int groupIndex = (k / 3) * 3 + t / 3;
                for (int i = k; i < k + 3; i++) {
                    for (int j = t; j < t + 3; j++) {
                        cout << matrix[i][j] << " ";
                        groups[groupIndex].push_back(matrix[i][j]);
                    }
                }
            }
        }

        for (int i = 0; i < 9; i++){
            for (int j = 0; j < 9; j++) {
                if (checkRow(matrix, i) == false || checkCol(matrix, j) == false) {
                    return false;
                }
            }
        }
        return checkGroup(groups);
    }
};
