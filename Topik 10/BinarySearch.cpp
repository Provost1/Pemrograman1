#include <iostream>
using namespace std;

int lowerbound(int*, int, int);
int upperbound(int*, int, int);

int main(){
	int n, x;
	cin >> n >> x;
	int arr[n];
	for(int i = 0; i < n; i++){
		cin >> arr[i];
	}
	
	int upper = upperbound(arr, n, x);
	int lower = lowerbound(arr, n, x);
	
	if(lower == -1 || upper == -1){
		cout << 0;
		return -1;
	}
	
	cout << upper - lower + 1 << '\n';
	return 0;
}

int upperbound(int arr[], int n, int x){
	int l = 0, r = n - 1, ans = -1;
	while(l <= r){
		int mid = (l + r)/2;
		
		if(arr[mid] <= x){
			l = mid + 1;
			if(arr[mid] == x){
				ans = mid;
			}
		}else{
			r = mid - 1;
		}
	}
	
	return ans;
}

int lowerbound(int arr[], int n, int x){
	int l = 0, r = n - 1, ans = -1;
	while(l <= r){
		int mid = (l + r)/2;
		
		if(arr[mid] >= x){
			r = mid - 1;
			if(arr[mid] == x){
				ans = mid;
			}
		}else{
			l = mid + 1;
		}
	}
	
	return ans;
}

/*

	1 2 3 4 4 4 4 4 5 6 7 8
	
	cara 1: 5
	
	cara 2: l = 3 r = 8
			r - l + 1

*/
