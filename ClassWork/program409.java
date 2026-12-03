
//collection framework
import java.util.*;

class program409 {

    public static void main(String A[]) {
        ArrayList<Integer> aobj = new ArrayList<Integer>(10);
        aobj.add(11);
        aobj.add(21);
        aobj.add(51);
        aobj.add(101);
        aobj.add(111);

        System.out.println(aobj);
        System.out.println(aobj.size()); // 5
        System.out.println(aobj.contains(151)); // true or false return karel
        System.out.println(aobj.get(2)); // 51

        aobj.remove(2);
        //here arraylist allows dupliacte record to enter tya mule delete kartani we have to provide index karan toh same data ajun thikani present aahe

        System.out.println(aobj);

    }
}
