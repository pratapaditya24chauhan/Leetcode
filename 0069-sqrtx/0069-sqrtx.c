    int mySqrt(int x) {
    if (x < 2) return x;

    int left = 1, right = x / 2;
    int ans = 0;

    while (left <= right) {
        int mid = left + (right - left) / 2;

        // Compare mid with x / mid to avoid overflow from mid * mid
        if (mid <= x / mid) {
            ans = mid;        // mid is a valid candidate, try larger
            left = mid + 1;
        } else {
            right = mid - 1;  // mid is too big
        }
    }

    return ans;
}
