class ProductOfNumbers
{
    public:
    vector<int> ans;
    ProductOfNumbers()
    {
        
    }
    
    void add(int num)
    {
        ans.push_back(num);
    }
    
    int getProduct(int k)
    {
        int n=ans.size()-1;
        int sum=1;
        while(k--)
        {
            sum *= ans[n--];
        }

        return sum;
    }
};

/**
 * Your ProductOfNumbers object will be instantiated and called as such:
 * ProductOfNumbers* obj = new ProductOfNumbers();
 * obj->add(num);
 * int param_2 = obj->getProduct(k);
 */