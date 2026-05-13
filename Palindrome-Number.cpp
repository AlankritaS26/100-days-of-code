class Solution {
    public:
      bool isPalindrome(int n) {
          int ld = 0, revnum = 0;
          int num = abs(n);
          if (n<0) 
              n=abs(n);
          while (n!=0)
          {
              ld = n%10;
              revnum = (revnum*10)+ld;
              n=n/10;
          }
          if (num == revnum) return true;
          else return false;
      }
  };