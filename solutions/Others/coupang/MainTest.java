import java.util.*;

class FileSystem {
    public class FileSystemTrieNode {
        boolean isFile;
        String content;
        Map<String, FileSystemTrieNode> children;
        
        public FileSystemTrieNode(){
            isFile = false;
            content = "";
            children = new HashMap<>();
        }
    }

    private FileSystemTrieNode root;

    public FileSystem(){
        root = new FileSystemTrieNode();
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

    public void mkdir(String path) {
        createPathNode(path);
        System.out.println("The path has been added:" + path);
    }

    public void addContentToFile(String Path, String content){
        FileSystemTrieNode node = createPathNode(Path);
        node.isFile = true;
        node.content += content;
    }

    public String readContentFromFile(String filePath) {
        FileSystemTrieNode node = getNode(filePath);
        if(node == null || node.isFile == false){
            return "";
        }
        return node.content;
        
    }

    private FileSystemTrieNode getNode(String path){
        String[] paths = path.split("/");
        FileSystemTrieNode node = root;
        for(String dir : paths){
            if (dir.isEmpty()) continue;
            if(!node.children.containsKey(dir)){
                return null;
            }
            node = node.children.get(dir);
        }

        return node;
    }

    private FileSystemTrieNode createPathNode(String path) {
        String[] paths = path.split("/");
        FileSystemTrieNode node = root;
        for(String dir : paths){
            if (dir.isEmpty()) continue;
            if(!node.children.containsKey(dir)){
                node.children.put(dir, new FileSystemTrieNode());
            }
            node = node.children.get(dir);
        }
        return node;
    }
}

public class MainTest {
    public static void main(String[] args) {
        FileSystem fileSystem = new FileSystem();

        //1. ls
        System.out.println("ls /:" + fileSystem.ls("/"));

        //2. mkdir
        fileSystem.mkdir("/a/b/c");
        fileSystem.mkdir("/b");
        fileSystem.addContentToFile("/a/b/c/d", "hello");

        //3. ls
        System.out.println("ls /:" + fileSystem.ls("/"));
        System.out.println("ls /a:" + fileSystem.ls("/a"));

        //1. ls
        System.out.println("read from /a/b/c/d:" + fileSystem.readContentFromFile("/a/b/c/d"));

    }
}
