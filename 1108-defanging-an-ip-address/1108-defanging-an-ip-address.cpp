class Solution {
public:
    string defangIPaddr(string address) {
        string newAdd = "";
        for(int i = 0; i < address.length(); i++){
            if(address[i] == '.'){
               newAdd += "[.]";
            }
            else {
                newAdd.push_back(address[i]);
            }
        }

        return newAdd;
        
    }
};