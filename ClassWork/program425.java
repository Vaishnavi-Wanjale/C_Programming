
import java.util.Vector;

class program425 {

    public static void main(String[] args) {
        Vector<Integer> vobj = new Vector<Integer>();
        //vector is synchronized

        vobj.add(11);
        vobj.add(21);
        vobj.add(51);
        vobj.add(101);

        System.out.println(vobj);

        System.out.println(vobj.size()); //ata tya madhe kiti ahe 4
        System.out.println(vobj.capacity()); //maximum capacity 10

    }
}
