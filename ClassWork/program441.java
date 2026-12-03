
import java.util.*;

class program441 {

    public static void main(String[] args) {

        //HashMap(non-synchronized) / HashTable(synchronized) are same pn ek synchronized aahe aani ek nahiye
        HashMap<Integer, String> hobj = new HashMap<Integer, String>();

        hobj.put(1, "Amit");
        hobj.put(2, "Sagar");
        hobj.put(3, "Rohit");
        hobj.put(4, "Pooja");
        hobj.put(3, "Rohit"); //Duplicate Key

        System.out.println(hobj);

    }
}


/*

 */
