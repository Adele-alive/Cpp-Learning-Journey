/*
 
 Xiao Ming runs the 100 m sprint three times; the fastest run is his final score.
 Input: three times in seconds (0 < t <= 1000). The statement says one per line,
 but the sample puts them on a single line.
 Output: the smallest time, with exactly one decimal place.

 Pitfalls met
 - Principle: seeding min with 0 (or any value outside the valid range) lets a
   wrong answer win; seed with the first value read or use min({a,b,c}).
 - Principle: int truncates 11.2 to 11; keep double and print with %.1f.
 - Principle: output format is part of the answer, %d on a double or missing
   decimal breaks the comparison even when the number is right.
 - Reading: cin skips spaces and newlines alike, so both layouts of the input work.

 Knowledge / improvement
 - Floating point input, storage and printf rounding; %f vs %lf in printf.
 - min(initializer_list) from <algorithm> replaces the compare loop with one line.
*/

# include <bits/stdc++.h>
using namespace std;

int main(){
    double a, b, c;
    cin >> a >> b >> c;
    printf ("%.1lf", min({a, b, c}));
    return 0;
}
