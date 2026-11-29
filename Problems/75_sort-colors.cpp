#include <vector>


void sortColors(std::vector<int>& nums)
{
    int zeros = 0;
    int ones  = 0;
    int twos  = 0;
    const int n = static_cast<int>(nums.size());

    // Pass 1: count each color
    for (int i = 0; i < n; ++i) {
        switch (nums[i]) {
        case 0:
            ++zeros;
            break;
        case 1:
            ++ones;
            break;          
        case 2:
            ++twos;
            break;
        default:
            break;          
        }
    }

    // Pass 2: rewrite the array in order
    int i = 0;
    for (; i < zeros; ++i)        nums[i] = 0;
    for (; i < zeros + ones; ++i) nums[i] = 1;
    for (; i < n; ++i)            nums[i] = 2;
}