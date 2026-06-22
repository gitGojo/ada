#include<stdio.h>

int main()
{
    int n=4, cap=7;

    char item[4][20]=
    {
        "Gold Coin",
        "Silver Coin",
        "Diamond",
        "Ruby"
    };

    int wt[]={1,3,4,5};
    int val[]={1500,3000,5000,6000};

    int dp[5][8];

    for(int i=0;i<=n;i++)
    {
        for(int j=0;j<=cap;j++)
        {
            if(i==0 || j==0)
                dp[i][j]=0;
            else if(wt[i-1]<=j)
            {
                int include=val[i-1]+dp[i-1][j-wt[i-1]];
                int exclude=dp[i-1][j];

                dp[i][j]=(include>exclude)?
                          include:exclude;
            }
            else
                dp[i][j]=dp[i-1][j];
        }
    }

    printf("Maximum Value = %d\n",dp[n][cap]);

    printf("\nSelected Items:\n");

    int j=cap;

    for(int i=n;i>0;i--)
    {
        if(dp[i][j]!=dp[i-1][j])
        {
            printf("%s\n",item[i-1]);
            j-=wt[i-1];
        }
    }

    return 0;
}