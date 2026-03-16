#include<iostream>
using namespace std;

int length(char s[])
{
    int i=0;
    while(s[i] != '\0')
        {
            i++;
        }
    return i;
}

int LCSmandatory(char a[], char b[], char c)
{
    int n=length(a);
    int m=length(b);

    int dp[201][201]={0};

    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=m;j++)
        {
            if(a[i-1]==b[j-1])
                {
                    dp[i][j]=dp[i-1][j-1]+1;
                }
            else
            {
                if(dp[i-1][j]>dp[i][j-1])
                    {
                        dp[i][j]=dp[i-1][j];
                    }
                else
                    {
                        dp[i][j] = dp[i][j-1];
                    }
            }
        }
    }

    bool foundA=false;
    bool foundB=false;

    for(int i=0;i<n;i++)
    {
        if(a[i]==c)
        {
            foundA=true;
            break;
        }
    }

    for(int i=0;i<m;i++)
    {
        if(b[i]==c)
        {
            foundB=true;
            break;
        }
    }

    if(foundA && foundB)
        {
            return dp[n][m];
        }

    return 0;
}

int main()
{
    char x[200], y[200], c;

    cout<<"Enter first string: ";
    cin>>x;

    cout<<"Enter second string: ";
    cin>>y;

    cout<<"Enter mandatory character: ";
    cin>>c;

    cout<<"Mandatory character = "<<LCSmandatory(x,y,c);

    return 0;
}
