class Solution {
public:
    
   
    int minOperations(string a, string b, int y) {
        
       int n = a.length(); 
       int x = 1 , m = 0; 
        
       vector<int> f(n+1 , 0) , t(n+1 , 0);
       f[1]=y;  
        
       for(int i=1;i<=n;i++)
        if(a[i-1]!=b[i-1])t[++m]=i;
  
        if(m%2){return -1;}
        
     if(m==2&&t[1]+1==t[2]) return min(2*y,x); 
        
     for(int i=2;i<=m;i++)
     f[i]=min(f[i-2]+2*(t[i]-t[i-1])*x,f[i-1]+y);
        
     return (f[m]+1)/2; 

}
};