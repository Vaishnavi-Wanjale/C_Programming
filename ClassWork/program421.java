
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

class program421 {

    public static void main(String[] args) {
        LinkedList<Student> lobj = new LinkedList<Student>(); //user defined datatype

        Student sobj1 = new Student(11, "Amit", 89.78f, "Pune");
        Student sobj2 = new Student(12, "Raju", 78.78f, "Mumbai");
        Student sobj3 = new Student(13, "Sneha", 80.78f, "Pune");
        Student sobj4 = new Student(14, "Rahul", 90.78f, "Satara");

        lobj.addLast(sobj1);
        lobj.addLast(sobj2);
        lobj.addLast(sobj3);
        lobj.addLast(sobj4);

        Iterator iobj = lobj.iterator(); //ithe linkedlist iterate karaichi aahe mhnun apn linked list cha object dila

        while (iobj.hasNext()) {
            System.out.println(iobj.next());
        }

        lobj.clear();

    }

}
