//组合
//check来确保当前数字有没有被上层用了
bool check[30] = { false };
vector<vector<int>>ret;
vector<int>path;
void dfs(int n, int k)
{
    if (path.size() == k)
    {
        ret.push_back(path);
        return;
    }
    for (int i = 1; i <= n; i++)
    {
        //首先要判断当前数字有没有被上层使用了
        //并且如果小于上次枚举的数也不要枚举了
        if (check[i] == false && (path.empty() ? true : i > path.back()))
        {
            //没有用过就可以记录下来
            path.push_back(i);
            check[i] = true;
            //记录完毕继续向下递归枚举
            dfs(n, k);
            //递归结束后要回溯恢复现场
            path.pop_back();
            check[i] = false;
        }
    }
}
vector<vector<int>> combine(int n, int k)
{
    dfs(n, k);
    return ret;
}
class Solution
{
    bool check[16];
    int ret;
 public:
    int countArrangement(int n)
    {
        dfs(1, n);
        return ret;
    }
    void dfs(int pos, int n)
    {
        if (pos == n + 1)
        {
            ret++;
            return;
        }
        for (int i = 1; i <= n; i++)
        {
            if (!check[i] && (pos % i == 0 || i % pos == 0))
            {
                check[i] = true;
                dfs(pos + 1, n);
                check[i] = false; // 恢复现场

            }
        }
    }
};
class Solution
{
    int aim;
    vector<int> path;
    vector<vector<int>> ret;
 public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target)
    {
        aim = target;
        dfs(nums, 0, 0);
        return ret;
    }
    void dfs(vector<int>& nums, int pos, int sum)
    {
        if (sum == aim)
        {
            ret.push_back(path);
            return;
        }
        if (sum > aim || pos == nums.size()) return;
        // 枚举个数

        for (int k = 0; k * nums[pos] + sum <= aim; k++)
        {
            if (k) path.push_back(nums[pos]);
            dfs(nums, pos + 1, sum + k * nums[pos]);
        }
        // 恢复现场

        for (int k = 1; k * nums[pos] + sum <= aim; k++)
        {
            path.pop_back();
        }
    }
};
class Solution
{
    vector<int> path;
    vector<vector<int>> ret;
    int n, k;
public:
    vector<vector<int>> combine(int _n, int _k)
    {
        n = _n; k = _k;
        dfs(1);
        return ret;
    }
    void dfs(int start)
    {
        if (path.size() == k)
        {
            ret.push_back(path);
            return;
        }
        for (int i = start; i <= n; i++)
        {
            path.push_back(i);
                dfs(i + 1);
            path.pop_back(); // 恢复现场

        }
    }
};