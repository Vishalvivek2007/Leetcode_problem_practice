class Solution {
  public:
      int getSum(int a, int b) {
          int temp = a ^ b;
          unsigned int carry = (unsigned int)(a & b) << 1;
  
          while (carry != 0) {
              unsigned int nextCarry = temp & carry;
              temp = temp ^ carry;
              carry = nextCarry << 1;
          }
  
          return temp;
      }
  };