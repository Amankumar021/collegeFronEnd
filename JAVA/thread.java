class D extends Thread
{
    public void run()
    {
        for(int i =1; i<=5 ; i++){
            System.out.printIN("From D--"+1);

        }  
        System.out.println("Exit From D");
    }
}

class B extends Thread
{
    public void run()
    {
        for(int j =1; j<=5; j++){
            System.out.println("From B--"+1);
        }
        System.out.println("Exit From B");
    }
}
class C extends Thread
{
    public void run()
    {
        for(int j =1; j<=5; j++){
            System.out.println("From C--"+1);
        }
        System.out.println("Exit From C");
    }
}

public class Thread ;
