import java.util.*;

public class FileSystem {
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

        if(node == null) return result;

        if(node.isFile){
            result.add(paths[paths.length - 1]);
        } else {
            result.addAll(node.children.keySet());
        }
        return result;
    }

    public void mkdir(String path) {
        createPathNode(path);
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

    private FileSystemTrieNode getNode(String path) {
        String[] paths = path.split("/");
        FileSystemTrieNode node = root;
        for(String dir : paths){
            if (dir.isEmpty()) continue;
            if((!node.children.containsKey(dir))){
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
            if((!node.children.containsKey(dir))){
                node.children.put(dir, new FileSystemTrieNode());
            }
            node = node.children.get(dir);
        }
        return node;
    }
}