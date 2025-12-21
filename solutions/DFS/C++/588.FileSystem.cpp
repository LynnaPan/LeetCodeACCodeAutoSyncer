
#include <string>
#include <vector>
#include <iostream>
#include <strings.h>
#include <sstream>
#include <unordered_map>

using namespace std;

class TrieNode {
public:
    bool isFile;
    string content;
    unordered_map<string, TrieNode*> children;

    TrieNode() : isFile(false), content("") {}

};

class FileSystem {
public:
    FileSystem() {
        root = new TrieNode();
        root->isFile = false;

    }
    
    void mkdir(string path) {
        vector<string> dirs = splitPath(path);
        TrieNode* dirNode = root;
        for(auto& dir : dirs){
            if(!dirNode->children.count(dir)){
                dirNode->children[dir] = new TrieNode();
            }
            dirNode = dirNode->children[dir];
        }
        
    }
    
    void addContentToFile(string path, string content) {
        vector<string> dirs = splitPath(path);
        TrieNode* dirNode = root;
        for(auto& dir : dirs){
            if(!dirNode->children.count(dir)){
                dirNode->children[dir] = new TrieNode();
            }
            dirNode = dirNode->children[dir];
        }
        dirNode->isFile = true;
        dirNode->content += content;
    }

    string readContentFromFile(string path) {
        vector<string> dirs = splitPath(path);
        TrieNode* dirNode = root;
        for(auto& dir : dirs){
            if(!dirNode->children.count(dir)){
                // path does not exist
                return "";
            }
            dirNode = dirNode->children[dir];
        }
        return dirNode->content;
    }

    vector<string> ls(string path) {
        vector<string> dirs = splitPath(path);
        TrieNode* dirNode = root;
        for(auto& dir : dirs){
            if(!dirNode->children.count(dir)){
                // path does not exist
                return {};
            }
            dirNode = dirNode->children[dir];
        }
        vector<string> result;
        for(auto& childNode : dirNode->children){
            result.emplace_back(childNode.first);
        }
        return result;
    }

private:
    TrieNode* root;

    vector<string> splitPath(const string& path){
        vector<string> paths;
        stringstream ss(path);
        string onePath;
        while(getline(ss, onePath, '/')) {
            if(!onePath.empty()){
                paths.emplace_back(onePath);
            }
        }
        return paths;
    }

};



int main() {
    FileSystem fileSystem;

    vector<string> dir = fileSystem.ls("/");
    cout << "Current path has: ";
    for(auto& s : dir){
        cout << s << " ";
    }
    cout << endl;

    fileSystem.mkdir("/a/b/c");
    fileSystem.mkdir("/d/e/f");

    fileSystem.addContentToFile("/a/b/c/d", "hello");
    fileSystem.addContentToFile("/a.txt", "hello");
    string content = fileSystem.readContentFromFile("/a/b/c/d");
    cout << "Content of /a/b/c/d: " << content << endl;

    dir = fileSystem.ls("/");
    cout << "Current path has: ";
    for(auto& s : dir){
        cout << s << " ";
    }
    cout << endl;
    return 0;
}