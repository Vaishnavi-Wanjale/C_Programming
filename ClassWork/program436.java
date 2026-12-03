
import java.util.*;

class program436 {

    public static void main(String[] args) {

        TreeSet<Integer> hobj = new TreeSet<Integer>();

        hobj.add(111);
        hobj.add(21);
        hobj.add(51);
        hobj.add(101);
        hobj.add(51);

        System.out.println(hobj);

    }
}

// jithe data duplicate enter hot nahi tithe no order maintained and index nasta 
//Set interface la jo implement krto toh duplicate allow karat nahi
//HashSet internally HashTable vaparto (Hashing technique for fast retrival of data)

//TreeSet internally RedBlack tree treat hoto
