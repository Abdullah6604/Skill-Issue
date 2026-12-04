//#include <iostream>
//using namespace std;
//
//int main() {
//	const int MAX_N = 10000;
//	int h[MAX_N], n;
//	cin >> n;
//	if (n < 2 || n > MAX_N) return 0;
//	for (int i = 0; i < n; i++) cin >> h[i];
//
//	int left = 0, right = n - 1;
//	int best = 0; // assuming area will mot be larger than int capacity
//	while (left < right) {
//		int shortH = (h[left] < h[right]) ? h[left] : h[right];
//		int area = (right - left) * shortH;
//		if (area > best) best = area;
//		if (h[left] < h[right]) left++;
//		else right--;
//	}
//	cout << best;
//	return 0;
//}