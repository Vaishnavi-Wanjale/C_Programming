
import java.util.*;

class Student {

    public int Rno;
    public String Name;
    public float Marks;
    public String City;

    @Override //decorator
    public String toString() {
        return Rno + " | " + Name + " | " + Marks + " | " + City;

    }

    public Student(int A, String B, float C, String D) {
        this.Rno = A;
        this.Name = B;
        this.Marks = C;
        this.City = D;
    }
}

class program422 {

    public static void main(String[] args) {
        ArrayList<Student> aobj = new ArrayList<Student>(); //user defined datatype

        Student sobj1 = new Student(11, "Amit", 89.78f, "Pune");
        Student sobj2 = new Student(12, "Raju", 78.78f, "Mumbai");
        Student sobj3 = new Student(13, "Sneha", 80.78f, "Pune");
        Student sobj4 = new Student(14, "Rahul", 90.78f, "Satara");

        aobj.add(sobj1);
        aobj.add(sobj2);
        aobj.add(sobj3);
        aobj.add(sobj4);

        Iterator iobj = aobj.iterator(); //ithe arraylist iterate karaichi aahe mhnun apn array list cha object dila

        while (iobj.hasNext()) {
            System.out.println(iobj.next());
        }

        aobj.clear();

    }

}
