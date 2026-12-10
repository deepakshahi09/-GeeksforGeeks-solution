
class MyDSU {
    vector<int> parent;

public:
    MyDSU(int n) {
        parent.resize(n);

        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }
    }

    int find(int x) {
        if (parent[x] == x) {
            return x;
        }

        return parent[x] = find(parent[x]);
    }

    void unionSet(int x, int y) {

        int rootx = find(x);
        int rooty = find(y);

        if (rootx != rooty) {
            parent[rootx] = rooty;
        }
    }
};
