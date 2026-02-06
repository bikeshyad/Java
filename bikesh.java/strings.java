public class strings {
    public static void main(String[] args) {

        // Scanner sc = new Scanner(System.in);
        // String name = sc.nextLine();
        // System.out.println("Your name is: "+ name);
        // string declaration
        // String name = "Tony";
        // String fullName = "Tony stark";
        // String sentence = "My name is Tony stark";


        // concatenation


        String firstname = "Tony";
        String lastname = "stark";
        String fullname = firstname + " " + lastname;
        System.out.println(fullname.length());

        // // charAt
        for(int i = 0; i<fullname.length(); i++){
            System.out.println(fullname.charAt(i));
        }


        // compare

        //1 s1>s2: +ve value
        //2 s1==s2: zero
        //3  s1<s2: -ve value 


        String name1 = "Tony";
        String name2 = "Tonys";

        if(name1.compareTo(name2)==0){
            System.out.println("String are equal");
        }else{
            System.out.println("Strings are not equal");
        }


        // sub string

        String Sentence = "Tonystark";
        String name = Sentence.substring(0, 4);
        System.out.println(name);

        // stringbuilder

        StringBuilder sb = new StringBuilder("Tony");
        System.out.println(sb);

        // char at index 0
        System.out.println(sb.charAt(0));

        //set char at index 0
        sb.setCharAt(0,'p');
        System.out.println(sb);

        // insert

        sb.insert(2,'n');
        System.out.println(sb);

        // delete

        sb.delete(2, 3);
        System.out.println(sb);

        // reverse the array

        StringBuilder sb = new StringBuilder("hello");

        for(int i =0; i<sb.length()/2; i++){
            int front = i;
            int back = sb.length()-1-i;

            char frontchar = sb.charAt(front);
            char backchar = sb.charAt(back);

            sb.setcharAt(front, backChar);
             sb.setcharAt(back, frontChar);
        }
        System.out.println(sb);
    }
}
