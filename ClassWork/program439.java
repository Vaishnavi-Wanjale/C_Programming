
import java.util.*;

class program439 {

    public static void main(String[] args) {

        HashSet<String> hobj = new HashSet<String>();

        hobj.add("Bhushan");
        hobj.add("Chetan");
        hobj.add("Amit");
        hobj.add("Dipak");
        hobj.add("Gaurav");

        System.out.println(hobj);

    }
}

// jithe data duplicate enter hot nahi tithe no order maintained and index nasta 
//Set interface la jo implement krto toh duplicate allow karat nahi
//HashSet internally HashTable vaparto (Hashing technique for fast retrival of data)

//TreeSet internally RedBlack tree treat hoto
