int maximumWealth(int** accounts, int accountsSize, int* accountsColSize) {
    int max=0;
    for(int i=0;i<accountsSize;i++)
    {
        int add=0;
        for(int j=0;j<*accountsColSize;j++)
        {
            add+=accounts[i][j];
        }
        if(max<add)
        {
            max=add;
        }
    }
    return max;
}