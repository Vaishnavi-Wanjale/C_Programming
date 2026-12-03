
import java.util.*;

class program435 {

    public static void main(String[] args) {
//HashSet madhe unique record store hoto, ithe sequence maintain hot nahi
//no index present
        HashSet<Integer> hobj = new HashSet<Integer>();

        hobj.add(11);
        hobj.add(21);
        hobj.add(51);
        hobj.add(101);
        hobj.add(51);

        System.out.println(hobj);

        System.out.println(hobj.contains(51));
        System.out.println(hobj.contains(55));

        hobj.remove(51);
        System.out.println(hobj.contains(51));
    }
}

//arraylist linkedlist vector hashset can be compared
//stack queue can be compared
// jithe data duplicate enter hot nahi tithe no order maintained and index nasta 
