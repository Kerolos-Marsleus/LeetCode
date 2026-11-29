#include <string>
#include <vector>
#include <algorithm>

std::string largestNumber(std::vector<int> &nums)
{

    std::vector<std::string> str;
    for (auto i : nums)
    {
        str.push_back(std::to_string(i));
    }
    std::sort(str.begin(), str.end(), [](const std::string &a, const std::string &b) {
        return a+b > b+a;  
    });
    if(str[0] == "0") return "0";
    std::string ans;
    for(auto s : str){
        ans += s;
    }
    return ans;
}