
//collection framework
import java.util.*;

class program414 {

    public static void main(String A[]) {
        ArrayList<Integer> aobj = new ArrayList<Integer>(10);

        aobj.add(11);
        aobj.add(21);
        aobj.add(51);
        aobj.add(101);
        aobj.add(111);

        //to traverse in collections --> iterator and enumerator classes aahet inbuilt
        //becoz kahi collections chya data structure madhe index nasto like linked list ,arraylist la asto tya mule aplyala for loop lavta ala
        Iterator iobj = aobj.iterator();

        while (iobj.hasNext()) //ithe hasNext() true/false return karto jyamule te v4tay jo prynta aahe element to parynta aat yeu det
        {
            System.out.println(iobj.next()); //next mule actual data yeto without index
        }

    }
}
