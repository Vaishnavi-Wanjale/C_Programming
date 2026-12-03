
import java.util.*;

class program442 {

    public static void main(String[] args) {

        //HashMap(non-synchronized) / HashTable(synchronized) are same pn ek synchronized aahe aani ek nahiye
        HashMap<Integer, String> hobj = new HashMap<Integer, String>();

        hobj.put(1, "Amit");
        hobj.put(2, "Amit"); //Duplicate Value
        hobj.put(3, "Rohit");
        hobj.put(4, "Pooja");
        hobj.put(3, "RohitX"); //Duplicate Key

        System.out.println(hobj);

    }
}


/*
 Duplicate Value is allowed pn juni value override hote
 */
