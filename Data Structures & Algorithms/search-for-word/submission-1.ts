class Solution {
    /**
     * @param {character[][]} board
     * @param {string} word
     * @return {boolean}
     */
    exist(board: string[][], word: string): boolean {
        let rSize = board.length;
        let cSize = board[0].length;
        const dfs = (r: number, c: number, i: number): boolean => {
            if (word.length === i) return true
            if (r < 0 || c < 0 || r >= rSize || c >= cSize ||
            board[r][c] !== word[i] || board[r][c] === '#') return false;
            board[r][c] = '#';
            let res =
                dfs(r + 1, c, i + 1) ||
                dfs(r - 1, c, i + 1) ||
                dfs(r, c + 1, i + 1) ||
                dfs(r, c - 1, i + 1);
            board[r][c] = word[i];
            return res;
        };
        for (let row = 0; row < rSize; row++) {
            for (let col = 0; col < cSize; col++) {
                if (dfs(row, col, 0)) return true;
            }
        }
        return false;
    }
}
