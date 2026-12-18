/* Address: 0001773c | _align_to_size */

long _align_to_size(int param_1,int param_2)

{
  return (long)(int)((param_1 + param_2) - 1U & -param_2);
}


