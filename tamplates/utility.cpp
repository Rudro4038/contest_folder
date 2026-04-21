

//finding median
vi med(vi &v){
  ll n=v.size();

  vi med(n);  
  med[0]=v[0];
  priority_queue<ll> left; left.push(v[0]);
  priority_queue<ll,vector<ll>,greater<ll>> right;

  for(ll i=1;i<n; i++){
    if(left.size() <= right.size()){
      if(right.top()<v[i]){
        left.push(right.top()); right.pop();
        right.push(v[i]);
      }else left.push(v[i]);
    }
    else if(left.size() > right.size()){
      if(left.top()>v[i]){
        right.push(left.top()); left.pop();
        left.push(v[i]);
      }else right.push(v[i]);
    }
    med[i] = left.top();
  }
//   print(med);

  return med;
  
}

// palindrom finding
bool checkPalin(string &s, ll i, ll j) {
    while(i<j) {
        if(s[i]!=s[j]) return false;
        i++;
        j--;
    }
    return true;
}

//mergeing_two_vector_keeping_laxographycally_smallest_with_keeping_order_as_previou
vector<ll> mergeing_two_vector_keeping_laxographycally_smallest_with_keeping_order_as_previous(const vector<ll> &a, const vector<ll> &b){
    int n = (int)a.size(), m = (int)b.size();
    if (n == 0) return b;
    if (m == 0) return a;

    vector<ll> res;
    res.reserve(n + m);

    int i = 0, j = 0;
    while (i < n && j < m) {
        int k = 0;
        bool done = false;
        while (i + k < n && j + k < m) {
            if (a[i + k] < b[j + k]) {
                res.push_back(a[i]);
                i += 1;
                done = true;
                break;
            }
            if (a[i + k] > b[j + k]) {
                    res.push_back(b[j]);
                    j += 1;
                    done = true;
                    break;
            }
            k += 1;
        }

        if (!done) {
            if (i + k == n) {
                res.push_back(b[j]);
                j += 1;
            } else {
                res.push_back(a[i]);
                i += 1;
            }
        }
    }
    

    while (i < n) res.push_back(a[i++]);
    while (j < m) res.push_back(b[j++]);

    return res;
}