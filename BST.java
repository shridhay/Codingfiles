import java.util.LinkedList;
import java.util.Queue;
public class BST {

    //Assuming that each node value is unique
    Node root;
    BST(){root = null;}

    BST(int value){root = new Node(value);}

    Node insert(Node node, int value){
        if (contains(root, value)) return null;
        if (node == null){
            node = new Node(value);
            return node;
        }
        if (value < node.data){
            node.left = insert(node.left, value);
        } else if (value > node.data){
            node.right = insert(node.right, value);
        }
        return node;
    }
    boolean contains(Node root, int key){
        if (root == null){return false;}
        if (root.data == key){return true;}
        if (root.data < key){
            return contains(root.right, key);
        } else {
            return contains(root.left, key);
        }
    }
    Node search(Node root, int value){
        if (root == null || root.data == value){
            return root;
        }
        if (root.data < value){
            return search(root.right, value);
        } else {
            return search(root.left, value);
        }
    }
    void preorder(Node root){
        if (root == null){
            return;
        }
        // do something
        System.out.println(root.data);
        preorder(root.left);
        preorder(root.right);
    }
    void inorder(Node root){
        if (root == null){
            return;
        }
        inorder(root.left);
        // do something
        System.out.println(root.data);
        inorder(root.right);
    }
    void postorder(Node root){
        if (root == null){
            return;
        }
        postorder(root.left);
        postorder(root.right);
        // do something
        System.out.println(root.data);
    }
    int height (Node root){
        if (root == null){
            return 0;
        } else {
            int l = height(root.left);
            int r = height(root.right);
            if (l > r){
                return l + 1;
            } else {
                return r + 1;
            }
        }
    }

    public void traverseLevelOrder() {
        if (root == null) {
            return;
        }
        Queue<Node> nodes = new LinkedList<>();
        nodes.add(root);
        while (!nodes.isEmpty()) {
            Node node = nodes.remove();
            System.out.print(" " + node.data);
            if (node.left != null) {
                nodes.add(node.left);
            }
            if (node.right != null) {
                nodes.add(node.right);
            }
        }
    }

    public static void main(String[] args) {

        BST t = new BST();
        t.root = t.insert(t.root, 0);
        t.insert(t.root, 1);
        t.insert(t.root, 2);
        t.insert(t.root, 3);
        t.insert(t.root, 4);
        t.insert(t.root, 5);
        t.insert(t.root, 6);
        t.insert(t.root, 7);
        t.insert(t.root, 8);
        t.insert(t.root, 9);
        t.insert(t.root, 10);

//        System.out.println(t.height(t.root));

//        boolean found = t.contains(t.root, 5);
//
//        System.out.print(found);
//
//        System.out.print(t.sum(t.root));

    }

}
