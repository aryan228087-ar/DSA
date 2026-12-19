class Solution {
public:

    vector<int> parent;

    int find(int x) {
        if(parent[x] == x)
            return x;

        return parent[x] = find(parent[x]);
    }

    void unite(int a, int b) {
        a = find(a);
        b = find(b);

        if(a != b)
            parent[b] = a;
    }

    int regionsBySlashes(vector<string>& grid) {

        int n = grid.size();

        parent.resize(n * n * 4);

        for(int i = 0; i < parent.size(); i++)
            parent[i] = i;

        for(int i = 0; i < n; i++) {

            for(int j = 0; j < n; j++) {

                int cell = (i * n + j) * 4;

                // 0 = top
                // 1 = right
                // 2 = bottom
                // 3 = left

                if(grid[i][j] == '/') {

                    unite(cell + 0, cell + 3);
                    unite(cell + 1, cell + 2);

                }

                else if(grid[i][j] == '\\') {

                    unite(cell + 0, cell + 1);
                    unite(cell + 2, cell + 3);

                }

                else {

                    unite(cell + 0, cell + 1);
                    unite(cell + 1, cell + 2);
                    unite(cell + 2, cell + 3);

                }

                // Connect with right cell
                if(j + 1 < n) {

                    int rightCell = (i * n + j + 1) * 4;

                    unite(cell + 1, rightCell + 3);
                }

                // Connect with bottom cell
                if(i + 1 < n) {

                    int bottomCell = ((i + 1) * n + j) * 4;

                    unite(cell + 2, bottomCell + 0);
                }
            }
        }

        int ans = 0;

        for(int i = 0; i < parent.size(); i++) {

            if(find(i) == i)
                ans++;
        }

        return ans;
    }
};