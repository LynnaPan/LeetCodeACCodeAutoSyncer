//Given a JSON input with a list of strings, e.g.. more info on 1point3acres.com {
// ‘text’: 'first word',
// ‘text’: 'my second sentence', ‘text’: ’now it's third‘,
// }.
// 要求 print 出来这样的形式(格式崩了，大家意会即可，左右间距以最长 str 为准) +-----------------------+
// |first word             |
// +-----------------------+
// |my second sentence     |
// +-----------------------+
// |now it's third         |
// +-----------------------+
// 和小哥大致讨论了下，秒了。
// 然后小哥来了个 follow up, 说 input JSON 里再加一个 width, 要求左右间距以 width 为准，左缩进， print 出来大概这样:
// +----------------+
// |first word      |
// +----------------+
// |my second       |
// |sentence        |
// +----------------+
// |now it's third  |
// +----------------+
// 又秒了。
// 之后小哥说奥森!但还有个 follow up，这回你不用写 code 了，大致说下想法就好:input JSON 为 list of lists, 一级 list 表示一行，二级 list 表示每行中的一列，每列规定 width(相当于每个 string 都 会有自己的 width), print 出来大概这样:
// +--------------+--------------------+
// |first word    | My Second          |
// |              | Setence            |
// +--------------+--------------------+    
// |now it's third| another column     |
// +--------------+--------------------+

#include <iostream>
#include <vector>
#include <string>
#include <sstream>
#include <iomanip>
#include <algorithm> 

using namespace std;

class PrintText {
public:
    // 打印单列文本，不用换行
    static void printSingleColumn(const vector<string>& texts) {
        // 计算最大宽度
        size_t maxWidth = 0;
        for (const string& text : texts) {
            maxWidth = max(maxWidth, text.length());
        }
        // 打印边框和内容
        string border(maxWidth, '-');
        
        for (const string& text : texts) {
            cout << "+" << border << "+" << endl;
            // left对齐, setw设置宽度
            cout << "|" << left << setw(maxWidth) << text << "|" << endl;
        }
        cout << "+" << border << "+" << endl;
    }

    // 打印单列文本，支持换行, 需要按照单词换行，不在单词中间断开
    static void printSingleColumnWithWrap(const vector<string>& texts, size_t width) {
        string border(width, '-');

        for(auto& text : texts) {
            cout << "+" << border << "+" << endl;
            if(text.length() <= width) {
                // 不需要换行，直接打印
                cout << "|" << left << setw(width) << text << "|" << endl;
            } else {
                // 需要换行
                vector<string> lines;
                istringstream iss(text);
                string word;
                // 按单词拆分
                vector<string> words;
                while(iss >> word){
                    words.push_back(word);  
                }
            
                string currentLine = "";
                for(const auto& w : words){
                    if(currentLine.size() + w.size() + 1 <= width) {
                        currentLine += w;
                        currentLine += " ";
                    } else {
                        //当前行满了，可以push到结果了
                        lines.push_back(currentLine);
                        currentLine = w + " ";
                    }
                }
                if(!currentLine.empty()) {
                    lines.push_back(currentLine);
                }
                
                for(auto& line : lines){
                    cout << "|" << left << setw(width) << line << "|" << endl;
                }
            }
        } 

        cout << "+" << border << "+" << endl;
    }

    // 打印多列文本，支持每列不同宽度
    static void printMultiColumn(const vector<vector<string>>& table, const vector<size_t>& colWidths) {
        size_t numCols = colWidths.size();
        // 计算总宽度
        size_t totalWidth = 0;
        for(size_t w : colWidths) {
            totalWidth += w + 1; // +1 for the '|' separator
        }
        totalWidth += 1; // for the last '|'

        string border(totalWidth - 2, '-'); // -2 for the corners

        for(const auto& row : table) {
            cout << "+" << border << "+" << endl;
            for(size_t col = 0; col < numCols; ++col) {
                string cellText = (col < row.size()) ? row[col] : "";
                cout << "|" << left << setw(colWidths[col]) << cellText;
            }
            cout << "|" << endl;
        }
        cout << "+" << border << "+" << endl;
    }
};

int main() {
    vector<string> texts1 = {"first word", "my second sentence", "now it's third"};
    PrintText::printSingleColumn(texts1);

    cout << endl;

    vector<string> texts2 = {"first word", "my second sentence that is quite long", "now it's third"};
    PrintText::printSingleColumnWithWrap(texts2, 20);

    return 0;
}