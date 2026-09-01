// single inheritance by creating a person class and deriving class from it
public class JaggedArrayExample {
    public static void main(String[] args) {
    int[][] arr = new int[2][];

        arr[0] = new int[3];  // first row has 3 elements  
        arr[1] = new int[2];  // second row has 2 elements

        // Fill the array
        int count = 0;
        for (int i = 0; i < arr.length; i++) {
            for (int j = 0; j < arr[i].length; j++) {
                arr[i][j] = count++;
            }
        }

        // Print the jagged array
        for (int i = 0; i < arr.length; i++) {
            for (int j = 0; j < arr[i].length; j++) {
                System.out.print(arr[i][j] + " ");
            }
            System.out.println();
        }
    }
}