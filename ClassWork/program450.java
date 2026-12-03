
import java.util.*;

class program450 {

    public static void main(String[] args) {
        //Order madhe arrange hoto
        TreeMap<Integer, String> hobj = new TreeMap<Integer, String>();

        hobj.put(13, "Rohit");
        hobj.put(14, "Pooja");
        hobj.put(11, "Amit");
        hobj.put(12, "Sagar");

        for (Map.Entry<Integer, String> eobj : hobj.entrySet()) {
            System.out.println("Key : " + eobj.getKey() + " Value : " + eobj.getValue());

        }

    }
}


/*
 Duplicate Value is allowed pn juni value override hote
 */
