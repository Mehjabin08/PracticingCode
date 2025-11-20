#include <bits/stdc++.h>
using namespace std;

double taxOf(double income) {
    double tax = 0.0;
    double PA = 12500.0;

    if (income > 100000.0) {
        double reduction = (income - 100000.0) / 2.0;
        PA = max(0.0, PA - reduction);
        double lost = 12500.0 - PA;
        tax += lost * 0.40;
    }

    double taxable = max(0.0, income - PA);

    // Basic rate: 20% on next £37,500
    if (taxable > 0) {
        double basic = min(taxable, 37500.0);
        tax += basic * 0.20;
        taxable -= basic;
    }

    // Higher rate: 40% on next £100,000
    if (taxable > 0) {
        double higher = min(taxable, 100000.0);
        tax += higher * 0.40;
        taxable -= higher;
    }

    // Additional rate: 45% on income above 150,000
    if (taxable > 0) {
        tax += taxable * 0.45;
    }

    return tax;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    while (T--) {
        double X;
        cin >> X;

        double lo = 0, hi = 1e12;
        // binary search for income with very high precision
        for (int i = 0; i < 200; i++) {
            double mid = (lo + hi) / 2.0;
            double t = taxOf(mid);

            if (t < X) lo = mid;
            else hi = mid;
        }

        // Round to match exactly 10 decimal places
        cout << fixed << setprecision(10) << hi << "\n";
    }

    return 0;
}
