    #include <iostream>
using namespace std;

int binarySearch(int arr[], int target, int size){
    int low = 0;
    int high = size - 1;
    
    while(low<=high){
        int mid = low + (high-low)/2;
        if(arr[mid] == target) return mid;
        if(arr[mid]<target){
                low = mid + 1;
        }
        if(arr[mid] > target){
            high = mid - 1;
        }
    }
    return -1;
}
int main()
{
    int arr[] = {2,5,8,12,16,23,38,56,72,91};
    int target = 23;
    int size = sizeof(arr)/sizeof(arr[0]);
    int ans = binarySearch(arr,target,size);
    cout<<"Ans is = "<< ans<<endl;
    return 0;
}