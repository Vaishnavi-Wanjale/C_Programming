
import java.util.*;

class program443 {

    public static void main(String[] args) {

        //HashTable(synchronized) , order maintain nhi zhali
        //synchronized mule slow hoto program
        Hashtable<Integer, String> hobj = new Hashtable<Integer, String>();

        hobj.put(1, "Amit");
        hobj.put(2, "Sagar");
        hobj.put(3, "Rohit");
        hobj.put(4, "Pooja");

        System.out.println(hobj);

    }
}


/*
 Duplicate Value is allowed pn juni value override hote
 jar aplyala mahit nhiye ki konta synchronized aahe konta nahiye tr direct synchronized block liha

 */
