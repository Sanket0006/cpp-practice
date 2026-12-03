package courses.comp2120.labs;

import java.util.ArrayList;
import java.util.Scanner;
import java.util.HashMap;
public class Courses {
    

    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);
        
        System.out.print("Enter number of courses: ");
        int n = scanner.nextInt();
        scanner.nextLine();
        
        ArrayList<String> arr = new ArrayList<String>();

        for (int i = 0; i < n; i++) {
            System.out.print("Enter course " + (i+1) + ": ");
            String courseName = scanner.nextLine();
            arr.add(courseName);
        }

        HashMap<String, Integer> map = new HashMap<String, Integer>();

        for (int i = 0; i < n; i++) {
            if (map.containsKey(arr.get(i))) {
                map.put(arr.get(i), map.get(arr.get(i)) + 1);
            }
            else {
                map.put(arr.get(i), 1);
            }
        }

        for (String key: map.keySet()) {
            System.out.println(key + " : " + map.get(key));
        }
        scanner.close();

    }
}
