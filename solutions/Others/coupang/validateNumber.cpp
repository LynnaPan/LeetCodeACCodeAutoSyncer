#include <string>

using namespace std;

//验证一个字符串是否是有效的数字，可以是整数，小数，分数，指数，注意分数和指数都可以嵌套，
// 比如1.1^2^3^4.5^-1, -1/2, 3.5/2^3, 1.1/2/3/4 等都是合法的数字，所以可能需要递归处理分数和指数部分
class Solution {
public:
    bool validateNumber(string s){
        int n = s.size();
        int i = 0;

        // 去掉前导空格
        while (i < n && isspace(s[i])) i++;

        // 处理可选的正负号
        if (i < n && (s[i] == '+' || s[i] == '-')) i++;

        bool isNumeric = false;
        // 处理整数部分
        while (i < n && isdigit(s[i])) {
            i++;
            isNumeric = true;
        }

        // 处理小数部分
        if (i < n && s[i] == '.') {
            i++;
            while (i < n && isdigit(s[i])) {
                i++;
                isNumeric = true;
            }
        }

        // 处理分数部分
        if (i < n && s[i] == '/') {
            i++;
            // 递归调用验证分数部分
            string denominator = s.substr(i);
            if (!validateNumber(denominator)) return false;
            i += denominator.size();
        }

        // 处理指数部分
        if (i < n && (s[i] == '^')) {
            i++;
            // 递归调用验证指数部分
            string exponent = s.substr(i);
            if (!validateNumber(exponent)) return false;
            i += exponent.size();
        }

        // 去掉后导空格
        while (i < n && isspace(s[i])) i++;

        return isNumeric && i == n;
    }
};

int main() {
    Solution solution;
    // 测试用例
    string test1 = "1.1^2^3^4.5^-1";
    string test2 = "-1/2";
    string test3 = "3.5/2^3";
    string test4 = "1.1/2/3/4";
    string test5 = "abc"; // 非法数字

    bool result1 = solution.validateNumber(test1); // true
    bool result2 = solution.validateNumber(test2); // true
    bool result3 = solution.validateNumber(test3); // true
    bool result4 = solution.validateNumber(test4); // true
    bool result5 = solution.validateNumber(test5); // false

    printf("result1: %d\n", result1);
    printf("result2: %d\n", result2);
    printf("result3: %d\n", result3);
    printf("result4: %d\n", result4);
    printf("result5: %d\n", result5);

    return 0;
}