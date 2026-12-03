
import java.util.Stack;

class program429 {

    public static void main(String[] args) {
        Stack<String> sobj = new Stack<String>();

        System.out.println(sobj.capacity()); // 10 empty stack frame

        sobj.push("Pune");
        sobj.push("Mumbai");
        sobj.push("Satara");
        sobj.push("Nashik");

        System.out.println(sobj);

    }
}
