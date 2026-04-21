ll binExponentiation(ll a, ll b, ll mod)
{
    a %= mod;
    ll result = 1;
    while (b)
    {
        if (b & 1)
            result = (result * 1ll * a) % mod;
        a = (a * 1ll * a) % mod;
        b >>= 1;
    }
    return result;
}

vector<ll> prime_fac(int x) {
    vector<ll> res; 
    for (int i=2;i*i<=x;i++) {
        if (x%i==0) {
            res.push_back(i); 
        }
        while (x%i==0) x/=i; 
    }
    if (x>1) res.push_back(x);
    return res;
}


ll sum_of_digits_1_to_n (ll n){

    ll sum  =0 ;
    ll ten = 1;

    ll comp = n, nfix = n;
    while(n > 0){
        ll rem = n%10;
        ll ase = n/10;

        sum += rem * (nfix - comp + 1) ;
        rem--;
        sum += ten * ((rem*(rem+1))/2); 
        sum += (45 *  ase * ten);

        ten *= 10;
        n /= 10;
        comp = (nfix/ten)*ten;
    }

    return sum;
}

ll total_digits_1_to_n(ll n){
    if(n<10) return n;

    ll t = n, ten=1,len =0;
    while(n>0) ten*=10,n/=10,len++;
    ten /= 10;
    n = t;


    ll sum = len * (n - ten+1);
    ll cur = 1,nine = 9;
    while(nine < ten){
        sum += nine*cur++;
        nine *= 10;
    }

    return sum; 
}



// code of teja-smart
int Power(int x, int y){
    int res = 1;
    while (y){
        if (y % 2){
            res *= x;
            res %= M;
        }
        x *= x;
        x %= M;
        y >>= 1;
    }
    return res;
}
 
int ModInv(int a){
    return Power(a, M - 2);
}
 
 
int fact[N], invfact[N];
 
int nCr_initiate(){
    fact[0] = invfact[0] = 1;
    for (int i = 1; i < N; i++){
        fact[i] = (i * fact[i - 1]) % M;
        invfact[i] = ModInv(fact[i]);
    }
    return 1;
}
 
int ncrinitiate = nCr_initiate();
 
int nCr(int n, int r){
    if (r < 0 || r > n) return 0;
    int ans = fact[n] * invfact[r];
    ans %= M;
    ans *= invfact[n - r];
    ans %= M;
    return ans;
}
 