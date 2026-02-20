#include <iostream>
#include <list>
using namespace std;

int main() {



    list <int> numbers;
    cout << "Enter numbers: ";
    int NumberOfNUmbers;
    cin >> NumberOfNUmbers;
    for (int i = 0; i < NumberOfNUmbers; i++) {
        int n;
        cin >> n;
        numbers.push_back(n);
    }
    list <int> orderedNumbers;


    int m;

    size_t size = numbers.size();

    list <int> numbers2 = numbers;

    for (int i = 0; i < size; i++) {

    m=INT_MAX;

        auto it = numbers2.begin();
        for (; it != numbers2.end();) {


            if (*it<m) {
                m=*it;
                it = numbers2.erase(it);
            }else {
                it++;
            }


        }

        numbers.remove(m);
        numbers2 = numbers;

        orderedNumbers.push_back(m);
    }


for (int i : orderedNumbers) {
    cout << i << " ";
}


double average = 0;

    for (int i : orderedNumbers) {
        average += i;
    }
    average /= orderedNumbers.size();
    cout << "Average: " << average << endl;






    return 0;
}
