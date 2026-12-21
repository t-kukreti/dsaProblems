#include<iostream>
#include<string>
#include<algorithm>

using namespace std;

int characterReplacement(string s, int k){
    int freq[26] = {0};
    int left = 0, right = 0, window = 0, maxFreq = 0, maxLength = 0;

    while(right < s.length()){
        window = right - left + 1;
        freq[s[right] - 'A'] ++;

       // maxFreq = *max_element(begin(freq), end(freq)); dont need this to calc it every iteration
       maxFreq = max(maxFreq, freq[s[right] - 'A']);
       right ++;


        if(window - maxFreq <= k){

            if(window > maxLength){
                maxLength = window;
            }

        }else{
            freq[s[left] - 'A'] --;
            left ++;
        }

    }
    return maxLength;
}


int main() {

    string s = "AABABBA";
    int k = 1;

   cout << characterReplacement(s, k) << endl;
    return 0;
}
