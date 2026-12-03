
//collection framework
import java.util.*;

class program411 {

    public static void main(String A[]) {

        //array list of string
        ArrayList<Float> aobj = new ArrayList<Float>(); //ithe parenthesis madhe capacity(size) detat 
        //ithe jar jaga 10 chi dili tr 10 elements deu shakto apn, pn jar apn 11th element taklaa tr parat 10 chi navin jaga bhetel without throwing error

        aobj.add(10.5f);
        aobj.add(20.5f);
        aobj.add(30.5f);
        aobj.add(40.5f);
        aobj.add(50.5f);

        System.out.println(aobj);
        System.out.println(aobj.size()); //5
        System.out.println(aobj.contains(70.5f));
        System.out.println(aobj.get(2));

        aobj.remove(2);

        System.out.println(aobj);

    }
}
