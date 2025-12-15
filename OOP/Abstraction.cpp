    //Encapsulation can be considered a technique to implement abstraction because it hides internal data using access modifiers. However, abstraction is a broader concept concerned with representing essential features, while encapsulation specifically deals with data hiding and bundling data with methods. 

    #include <iostream>
    using namespace std;
    #include <vector>
    #include <algorithm>

    class Abstraction{
        private:
        int hiddenData; // hidden from outsidex
        public:
        Abstraction(int data){
            hiddenData = data;
        }
        int getData(){ // public method to access hidden data
            return hiddenData;
        }
    };

    int main(){
        vector<int> arr = {5, 2, 9, 1, 5, 6};
        sort(arr.begin(), arr.end()); // the sort function is defined in the algorithm header , it is an example of abstraction in header files

        Abstraction obj(42); // we do not know how data is stored internally, we just use the public method to access it
        cout<<obj.getData()<<endl; // accessing hidden data via public method
        return 0;
    }