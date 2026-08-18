#include <bits/stdc++.h>
using namespace std;

int main()
{
    // declaring unordered set
    unordered_set<int> s;

    // insert function
    for (int i = 0; i <= 10; i++)
    {
        s.insert(i);
    }

    // Displaying elements present in the unordered set
    cout << "Elements present in the unordered set are: " << endl;
    for (auto it = s.begin(); it != s.end(); it++)
    {
        cout << *it << " ";
    }
    cout << endl;

    // Check if element 2 exists in the set using find()
    int n = 2;
    if (s.find(2) != s.end())
    { // find() returns iterator to the element if found else returns end()
        cout << n << " is present in the unordered set." << endl;
    }
    else
    {
        cout << n << " is not present in the unordered set." << endl;
    }

    // Erase first element from the set using iterator
    s.erase(s.begin()); // removes element at the given iterator position

    // Displaying elements present in the unordered set after deletion
    cout << "Elements present in the unordered set are: " << endl;
    for (auto it = s.begin(); it != s.end(); it++)
    {
        cout << *it << " ";
    }
    cout << endl;

    // Display size of the unordered set
    cout << "Size of the unordered set is: " << s.size() << endl;

    // Check if unordered set is empty
    if (s.empty() == true)
    { // empty returns true if set has no elements
        cout << "The set is empty" << endl;
    }
    else
    {
        cout << "The set is not empty" << endl;
    }

    // Clear all elements from the unordered set
    s.clear();

    // Display size after clearing
    s.size();
}

// cbegin() returns const iterator - you can use it to view the element but cant really modify it.
//