import java.util.*;

class FileSystem {
    class FileSystemTrieNode {
        boolean isFile;
        String content;
        Map<String, FileSystemTrieNode> children;

        public FileSystemTrieNode(boolean isFile) {
            this.isFile = isFile;
            this.content = "";
            this.children = new HashMap<>();
        }
    }

    private FileSystemTrieNode root;

    public FileSystem() {
        root = new FileSystemTrieNode(false );
    }

    private FileSystemTrieNode getNode(String path){
        String[] paths = path.split("/");
        FileSystemTrieNode node = root;
        for(String dir : paths){
            if(!node.children.containsKey(dir)){
                return null;
            }
            node = node.children.get(dir);
        }

        return node;
    }

    public List<String> ls(String path){
        List<String> result = new ArrayList<>();
        String[] paths = path.split("/");
        FileSystemTrieNode node = getNode(path);

        if(node == null) {
            return result;
        }

        if(node.isFile) {
            result.add(paths[paths.length - 1]);
        } else {
            result.addAll(node.children.keySet());
        }

        return result;
    }

    public void mkdir(String path){
        FileSystemTrieNode node = root;
        List<String> dirs = Arrays.asList(path.split("/"));
        for(String dir : dirs){
            if(!node.children.containsKey(dir)){
                FileSystemTrieNode newNode = new FileSystemTrieNode(false);
                node.children.put(dir, newNode);
            }
            node = node.children.get(dir);
        }
    }

    public void addContentToFile(String filePath, String content){
        List<String> paths = Arrays.asList(filePath.split("/"));
        FileSystemTrieNode node = root;
        for(String path : paths){
            if(!node.children.containsKey(path)){
                node.children.put(path, new FileSystemTrieNode(false));
            }
            node = node.children.get(path);
        }
        //last node is File;
        node.isFile = true;
        node.content += content;
    }

    public String readContentFromFile(String filePath){
        FileSystemTrieNode node = getNode(filePath);
        if(node == null || node.isFile == false){
            return "";
        }
        return node.content;
    }
}

public class Main {
    public static void main(String[] args) {
        FileSystem fileSystem = new FileSystem();

        //测试用例
        System.out.println("测试开始：");

        //1: ls empty dir
        System.out.println("ls /:" + fileSystem.ls("/"));

        // 测试2: 创建目录
        fileSystem.mkdir("/a/b/c");
        fileSystem.mkdir("/a/b/d");
        System.out.println("ls /a/b: " + fileSystem.ls("/a/b"));
        
        // 测试3: 创建文件并添加内容
        fileSystem.addContentToFile("/a/b/c/file1.txt", "Hello ");
        fileSystem.addContentToFile("/a/b/c/file1.txt", "World!");

        System.out.println("ls /:" + fileSystem.ls("/"));
        
        // 测试4: 读取文件内容
        String content = fileSystem.readContentFromFile("/a/b/c/file1.txt");
        System.out.println("读取文件内容: " + content);
        
        // 测试5: 创建另一个文件
        fileSystem.addContentToFile("/a/b/d/file2.txt", "Another file");
        
        // 测试6: 列出目录内容
        System.out.println("ls /a/b/c: " + fileSystem.ls("/a/b/c"));
        
        // 测试7: 列出文件本身
        System.out.println("ls /a/b/c/file1.txt: " + fileSystem.ls("/a/b/c/file1.txt"));
        
        // 测试8: 创建更多目录和文件
        fileSystem.mkdir("/x/y/z");
        fileSystem.addContentToFile("/x/y/z/test.txt", "Test content");
        
        System.out.println("ls /x/y: " + fileSystem.ls("/x/y"));
        System.out.println("ls /x/y/z: " + fileSystem.ls("/x/y/z"));
        
        // 测试9: 读取不存在的文件
        System.out.println("读取不存在的文件: " + fileSystem.readContentFromFile("/not/exist.txt"));
        
        System.out.println("测试结束!");

    }
}