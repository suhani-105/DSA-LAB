void Array::linearsearch() {
    int x;
    cout << "enter the number u want to search" << endl;
    cin >> x;
    for (int i = 0; i < size; i++) {
        if (arr[i] == x) {
            return i;
        }
    }
    cout << "element not found" << endl;
}
