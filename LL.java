public class LL {
    Node head;
    LL() {
        head = null;
    }

    public void prepend(int data) {
        Node new_node = new Node(data);
        new_node.next = head;
        head = new_node;
    }

    public int pop(){
        if (head == null) {return -1;}
        int temp;
        Node current = head;
        while (current.next != null) {
            current = current.next;
        }
        temp = current.next.data;
        current.next = null;
        return temp;
    }
    
    public void append(int data) {
        Node new_node = new Node(data);
        if (head == null) {
            head = new_node;
            return;
        }
        Node current = head;
        while (current.next != null) {
            current = current.next;
        }
        current.next = new_node;
        return;
    }

    public void traverse(Node head) {
        if (head == null) {
            return;
        }
        Node current = head;
        while (current != null) {
            System.out.println(current.data);
            current = current.next;
        }
    }

    public int length() {
        if (head == null) return 0;
        int size = 0;
        Node current = head;
        while (current != null) {
            size++;
            current = current.next;
        }
        return size;
    }

    public boolean contains(int key){
        if (head == null) return false;
        Node current = head;
        while (current != null) {
            if (current.data == key) return true;
            current = current.next;
        }
        return false;
    }

    public static void main(String[] args) {

        LL list = new LL();
        list.append(10);
        list.append(20);
        list.append(30);
        list.traverse(list.head);

    }

}