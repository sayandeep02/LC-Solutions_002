// Last updated: 12/25/2026, 2:28:45 PM
class Solution {
public:
    int countHomogenous(string s) {
        unsigned long long answer = 0;
        int n = s.size();

        for (int i = 0; i < n; i++) {
            char current_char = s[i]; //what we're comparing with

            long next = i+1;          

            // we will never be at the last character if it's part of a homogenous
            // section, so we can simply increment answer and break
            if (next == n) {answer++; break;}

            // but we want to keep looping if it's not the last character
            if (s[next] != current_char) { //single char homogenous substring
                answer++;
                continue; //keep looping
            }

            //case where it's consecutive

            int consecutive = 1; //store how many in a row it is              

            // while the homogenous substring continues
            // for n consecutive chars, answer goes up by n(n+1) / 2
            while (current_char == s[next]) {
                consecutive++;
                next++;
            }
            // if we write it as (n(n+1)) / 2, we will get overflow
            // errors, so we need to break it up this way.
            answer += ((double)(consecutive/2.0)) * (consecutive+1);
            // we have handled the whole consecutive substring
            // so we can increment i past it.
            i += consecutive - 1; 
            
        }

        // as question dictates, need to use modulo
        return answer % (int)(pow(10, 9) + 7);
    }

     
};