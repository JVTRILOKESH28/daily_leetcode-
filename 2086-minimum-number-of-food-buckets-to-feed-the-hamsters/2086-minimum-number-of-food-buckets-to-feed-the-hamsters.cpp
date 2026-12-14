// class Solution {
// public:
//     int minimumBuckets(string hamsters) {
//         int n=hamsters.length();
//         int count=0;
//         int i=0;

//         while(i<n){
//             if(hamsters[i]=='H'){
//                 // check if there is a hamster at i and i+1 is a '.' if yes then add it to count and go to i+=3 because when we keep food at i+1 it covers i and also i+2 if there is a hamster over there so then we can go to i+3
//                 if(hamsters[i+1]=='.'){
//                     count++;
//                     i+=3;
//                 }
//                 // if there is no '.' at i+1 then we need to check if we can give food by keeping them at i-1 if yes then count++ and and i+1 
//                 else if(hamsters[i-1]=='.'){
//                     count++;
//                     i+=1;
//                 }
//                 // if we cant place any food at i-1 or i+1 at the hamster then we need to return -1
//                 else{
//                     return -1;
//                 }
//             }
//             // and if there is no hamster at that ith position we need to simply do i++ and go to the pos where we have an hamster 
//             else {
//                 i++;
//             }
            
//         }

//         return count;
//     }
// };



//T.C : O(n)
//S.C : O(1)
class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();

        int count = 0;
        int i = 0;

        while(i < n) {
            if(hamsters[i] == 'H') {
                if(i+1 < n && hamsters[i+1] == '.') {
                    count++;
                    i += 3;
                } else if(i-1 >= 0 && hamsters[i-1] == '.') {
                    count++;
                    i += 1;
                } else {
                    return -1;
                }
            } else {
                i++;
            }
        }

        return count;
    }
};
