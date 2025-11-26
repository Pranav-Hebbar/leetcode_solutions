int numSub(char* s) {
    typedef long long ll;
    const ll m = 1e9 + 7;
    ll sum = 0;
    ll count = 0;
    
    for(int i = 0; s[i] != '\0'; i++) {
        if(s[i] == '1') {
            count++;
        }
        else {
            sum = (sum + count * (count + 1) / 2) % m;
            count = 0;
        }
    }
    sum = (sum + count * (count + 1) / 2) % m;
    
    return sum;
}