import java.util.HashMap;
import java.util.Map;

public class hashmaptutorial {

    public static void main(String[] args) {

        HashMap<String, String> abbr = new HashMap<String, String>(5);

//        System.out.println(abbr);

        abbr.put("UT", "UTAH");

//        System.out.println(abbr);

        abbr.put("CA", "California");
        abbr.put("NJ", "New Jersey");
        abbr.put("NY", "New York");
        abbr.put("NM", "New Mexico");
        abbr.put("AZ", "Arizona");
        abbr.put("TX", "Texas");

//        System.out.println(abbr);

        abbr.put("CA", "Canada");
//
//        System.out.println(abbr);
//
        abbr.remove("NM");
//
//        System.out.println(abbr);
//
//        System.out.println(abbr.size());

//        System.out.println(abbr.get("UT"));
//        System.out.println(abbr.get("CA"));
//        System.out.println(abbr.get("ND"));

//        System.out.println(abbr.containsKey("NM"));
//        System.out.println(abbr.containsKey("NJ"));
//
//        System.out.println(abbr.containsValue("Canada"));
//        System.out.println(abbr.containsValue("New Mexico"));

//        for (String value : abbr.values()){
//
//            System.out.println(value);
//
//        }

//        for (String key : abbr.keySet()){
//
//            System.out.println(key);
//            System.out.println(abbr.get(key));
//
//        }

        for (Map.Entry<String, String> e : abbr.entrySet()){

            System.out.println(e.getKey());
            System.out.println(e.getValue());

        }

        abbr.clear();
    }

}
