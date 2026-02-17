unordered_map<string, int> memo;

int dp(StateParameters state)
{
    if(isBaseCase(state))
    {
        return baseResult(state);
    }

    // check if the state is already computed(memoization)

    string key = createKey(state);
    if(memo.count(key))
    {
        return memo[key];
    }



}



//fibonacci sequence

unordered_map<int,long long> fibMemo;

long long fibonacci(int n)
{
    //Base Case
    if(n<=1)
    {
        return n;
    }

    //check if already computed
    if(fibMemo.count(n)){ 
        return fibMemo[n];
    }

    //compute from subproblems
    fibMemo[n] = fibonacci(n-1) + fibonacci(n-2);
    return fibMemo[n];
}