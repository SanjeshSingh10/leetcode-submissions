class Solution {
public:
    int secondHighest(string s) {

       
        int secondlargest = -1 ;
        int largest = -1 ;

        for( auto it:s){
            if( isdigit( it) ){
                
                int num = it - '0';

                if( num > largest){
                    secondlargest = largest ;
                    largest = num ;
                }
                else if( num < largest && num > secondlargest ){
                    secondlargest = num ;
                }
            }
        }

        return secondlargest ;
    }
};