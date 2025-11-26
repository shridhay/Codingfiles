#include <iostream>
#include <string>
#include <cmath>
#include <iterator>
#include <unordered_map>

using namespace std;

int main(){

    // Creation

    // unordered_map<string, string> abbr;

    // Insertion

    pair<string, string> p1 = make_pair("UT", "Utah");
    abbr.insert(p1);

    abbr.insert(make_pair("NY", "New York"));

    abbr.insert({"NJ", "New Jersey"});

    // name[key] = value;

    abbr["CA"] = "California";
    abbr["NM"] = "New Mexico";
    abbr["NY"] = "New York";

    // Getting and Modifying

    // cout << abbr["NJ"] << endl;

    // cout << abbr.at("NM") << endl;

    abbr["CA"] = "Canada";

    // cout << abbr.at("CA") << endl;

    abbr.at("CA") = "California";

    // cout << abbr.at("CA") << endl;

    // Check If Key Exists Within the dictionary

    string query = "NJ";

    if (abbr.find(query) == abbr.end()){

        // Not Found
        // return false

    } else {

        // Found 
        // return true

    }

    // Erase a key-value pair

    string query = "NM";

    abbr.erase(query);

    // if (abbr.find(query) == abbr.end()){

    //     // Key not in hashmap

    // } else {

    //     abbr.erase("NM");

    // }

    // Iterate through all key-value pairs

    for (const pair<string, string>& tup : abbr){

        string key = tup.first;
        string value = tup.second;

        cout << "Key: " << key << ", Value: " << value << endl;

    }

    for (auto p: abbr){

        cout << "Key: " << p.first << ", Value: " << p.second << endl;

    }

}

