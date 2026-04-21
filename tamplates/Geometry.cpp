#define PI 3.1415926535897932384626433

struct P
{
    int x, y;
    void read()
    {
        cin >> x >> y;
    }

    P operator-(const P &b) const
    {
        return P{x - b.x, y - b.y};
    }

    void operator-=(const P &b)
    {
        x -= b.x;
        y -= b.y;
    }

    long long operator*(const P &b) const
    {
        return (long long)x * b.y - (long long)y * b.x;
    }
};


// if zero then co-linear otherwise it gives area
ll checkingColinearity(ll x1, ll y1, ll x2, ll y2, ll x3, ll y3)
{
    return (x2-x1)*(y3-y1) - (y2-y1)*(x3-x1);
}




// distance from point P(x,y) to infinite line AB
double pointLineDistance(double x1, double y1, double x2, double y2, double x, double y) {
    double vx = x2 - x1;
    double vy = y2 - y1;
    double wx = x - x1;
    double wy = y - y1;
    double cross = fabs(vx * wy - vy * wx);
    double len = sqrt(vx*vx + vy*vy);
    if (len == 0.0) return sqrt(wx*wx + wy*wy); // A == B
    return cross / len;
}

// distance from point P(x,y) to segment AB (minimum distance)
double pointSegmentDistance(double x1, double y1, double x2, double y2, double x, double y) {
    double vx = x2 - x1;
    double vy = y2 - y1;
    double wx = x - x1;
    double wy = y - y1;
    double vlen2 = vx*vx + vy*vy;
    if (vlen2 == 0.0) return sqrt(wx*wx + wy*wy); // A == B
    double t = (wx*vx + wy*vy) / vlen2; // projection factor
    if (t < 0.0) { // nearest is A
        return sqrt(wx*wx + wy*wy);
    } else if (t > 1.0) { // nearest is B
        double bx = x - x2;
        double by = y - y2;
        return sqrt(bx*bx + by*by);
    } else { // projection falls on segment
        double px = x1 + t * vx;
        double py = y1 + t * vy;
        double dx = x - px;
        double dy = y - py;
        return sqrt(dx*dx + dy*dy);
    }
}