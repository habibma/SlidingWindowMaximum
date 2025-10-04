#include <iostream>
#include <deque> 
using namespace std;

/*
	This is a very common algorithmic problem known as the
	“Sliding Window Maximum”.

	Follow the numbers to understand what does this program do.
	Start from the main Function.
*/

void	printKMax(int arr[], int n, int k)
{
    deque<int>	d; // 1- we need a double ended queue that ables us pushing and poping to.from both sides

	//	2- We iterate through the arr.
    for (int i = 0; i < n; i++)
    {
		//	5-	WHEN d is not empty, UNTIL:
		//		the front-member of d is less than or equal to i - k; means that we should not keep indices more then k. (d.front + k >= i) should be always true.
		//		-> we pop it out from the d;
        while (!d.empty() && d.front() <= i - k) {
            d.pop_front();
        }
		//	4-	Here, we check the d, WHEN it's not epmty, UNTIL:
		//		the member in the backside (added from previous loop and refers to the arr's member) is less than or equal to arr[i] (which we are on it in the current loop)
		//		-> we pop it out; because we want d.front stays the greater value in the d.
        while (!d.empty() && arr[d.back()] <= arr[i] ) {
            d.pop_back();
        }
		//	3- First we save the index of each member with positive approach. later we filter them out in the d;
        d.push_back(i);
    
		//	6-	In each loop we check if the i (main iterator) becomes equals to k-1; means the d id full and the first member is the greater one in this window
		//		-> we print the first member of d in the std output
        if (i >= k - 1)
            cout << arr[d.front()] << " ";
    }
    cout << endl;
}

int	main()
{  
	int t; // represtnt the line of arrays
	cin >> t;
	// first we get each line and populate the array and we pass it down to the printKMax().
	while (t > 0)
	{
		int n, k;
    	cin >> n >> k;
    	int i;
    	int arr[n];
    	for (i = 0; i < n; i++)
      		cin >> arr[i];
		// Here. Now go to the function above and follow numbers in order.
    	printKMax(arr, n, k);
    	t--;
  	}
  	return 0;
}
