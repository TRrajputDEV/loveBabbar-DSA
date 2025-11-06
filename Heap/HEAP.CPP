#include<iostream>
using namespace std;

class heap{
    public: 
        int arr[100];
        int size;

        // constructor for initialisation

        heap(){
            arr[0] = -1;
            size = 0;
        }
        /// @brief this is a function to insert into the heap as we implementing this as Array so it will be more easy just do pseudorun the code and see the answer "YAy!!!"
        /// @param val 
        void insert(int val){
            // code here
            size = size + 1;
            int index = size;
            arr[index] = size;
            
            while (index > 1)
            {
                int parent = index / 2;
                if(arr[parent] < arr[index]){
                    swap(arr[parent], arr[index]);
                    index = parent;
                }else{
                    return ;
                }
            }
            
        }

        // printing the heap

        void print(){
            // code here
            for(int i = 0 ; i < size ; i++ ){
                cout << arr[i]  << " ";
                
            }
            cout << endl;

        }


        void deletefromheap(){
            //code here

            if(size == 0){
                cout << "What bro size is zero i cant delete anything";
                return;
            }

            arr[1] = arr[size];
            size--;
            int i = 1;
            while (i < size)
            {
                int left = 2 * i;
                int right = 2 * i + 1;
                if(arr[i] < arr[left]){
                    swap(arr[i], arr[left]);
                    i = left;
                }
                else if(arr[i] < arr[right]){
                    swap(arr[i], arr[right]);
                    i = right;
                }else{
                    return;
                }
            }
            
        }
        /// @brief fun facts about heapify - it is important and asked in interview - it take the element at the correct position in O(logN) time complexity. Isn't that interesting
        /// and and also building of heap can be done in O(N).
        /// @param arr 
        /// @param n 
        /// @param i 
        void heapify(int arr[] , int n , int i){
            int largest = i;
            int left = 2 * i;
            int right = 2 * i + 1;
            if(left <= n && arr[largest] < arr[left]){
                largest = left;
            }
            if(right <= n && arr[largest] < arr[right]){
                largest = right;
            }

            if(largest != i){
                swap(arr[largest] , arr[i]);
                heapify(arr , n , largest);
            }
        }

        /// @brief timecomplexity : O(NlogN) buildheap , then heap sort -- heap sort apna bhai sort krta hai.....
        /// @param arr 
        /// @param n 
        void heapSort(int arr[], int n){
            int size = n;
            while(size > 1){
                swap(arr[size], arr[1]);
                size--;


                heapify(arr,size,1);
            }
        }
};

int main(){
    heap h;
    /*h.insert(50);
    h.insert(55);
    h.insert(53);
    h.insert(52);
    h.insert(51); 
    h.print(); 
    h.deletefromheap();
    h.print();*/

    int arr[6] = {-1, 54, 53, 55 ,52 ,50};
    int n = 5;
    for(int i = n /2; i > 0 ; i--){
        h.heapify(arr, n , i);
    }
    cout << "Printing the array now  : " << endl;
    for(int i = 1 ; i <= n  ; i++){
        cout << arr[i] << " ";
    }cout << endl;

    h.heapSort(arr,n);

    cout << "Printing the array now  : " << endl;
    for(int i = 1 ; i <= n  ; i++){
        cout << arr[i] << " ";
    }cout << endl;

    return 0;
}