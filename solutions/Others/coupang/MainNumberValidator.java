//验证一个字符串是否是有效的数字，可以是整数，小数，分数，指数，注意分数和指数都可以嵌套，
// 比如1.1^2^3^4.5^-1, -1/2, 3.5/2^3, 1.1/2/3/4 等都是合法的数字，所以可能需要递归处理分数和指数部分

import java.util.regex.*;

class validateNumber {
    public boolean isValidNumber(String s) {
        s = s.trim();
        return isNumber(s);
    }

    private boolean isNumber(String s) {
        // 处理指数部分
        int expIndex = findTopLevelOperator(s, '^');
        if (expIndex != -1) {
            String base = s.substring(0, expIndex);
            String exponent = s.substring(expIndex + 1);
            return isNumber(base) && isNumber(exponent);
        }

        // 处理分数部分
        int fracIndex = findTopLevelOperator(s, '/');
        if (fracIndex != -1) {
            String numerator = s.substring(0, fracIndex);
            String denominator = s.substring(fracIndex + 1);
            if (isZero(denominator)) {
                return false; // 分母不能为零
            }
            return isNumber(numerator) && isNumber(denominator);
        }

        // 处理整数和小数部分
        return isDecimalOrInteger(s);
    }

    private int findTopLevelOperator(String s, char operator) {
        int level = 0;
        for (int i = 0; i < s.length(); i++) {
            char c = s.charAt(i);
            if (c == '(') level++;
            else if (c == ')') level--;
            else if (c == operator && level == 0) return i;
        }
        return -1;
    }

    // 判断是否为零, 如"0", "+0", "-0", "000", "0.000"
    private boolean isZero(String s) {
        s = s.trim();
        if (s.isEmpty()) return false;

        int i = 0;
        if (s.charAt(i) == '+' || s.charAt(i) == '-') {
            i++;
        }

        boolean hasDot = false;
        for (; i < s.length(); i++) {
            char c = s.charAt(i);
            if (c == '.') {
                if (hasDot) return false; // 多个小数点
                hasDot = true;
            } else if (c != '0') {
                return false; // 非零字符
            }
        }
        return true;
    }

    private boolean isDecimalOrInteger(String s) {
       // 非正则
        if (s.isEmpty()) return false;

        int i = 0;
        if (s.charAt(i) == '+' || s.charAt(i) == '-') {
            i++;
        }

        boolean hasDigits = false;
        boolean hasDot = false;

        while (i < s.length()) {
            char c = s.charAt(i);
            if (Character.isDigit(c)) {
                hasDigits = true;
            } else if (c == '.') {
                if (hasDot) return false; // 多个小数点
                hasDot = true;
            } else {
                return false; // 非法字符
            }
            i++;
        }

        return hasDigits;
    }
    
}


public class MainNumberValidator {
    public static void main(String[] args) {
        validateNumber validator = new validateNumber();
        String[] testCases = {
            "1.1^2^3^4.5^-1",
            "-1/2",
            "3.5/2^3",
            "1.1/2/3/4",
            "123",
            "-123.456",
            "0.001",
            "5/0", // invalid
            "abc", // invalid
            "1.2.3" // invalid
        };

        for (String testCase : testCases) {
            System.out.println(testCase + ": " + validator.isValidNumber(testCase));
        }
    }
}