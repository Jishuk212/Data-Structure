
#include <iostream>
#include <fstream>
#include <vector>
#include <iterator>

using namespace std;

int main()
{
    string filename =
        "C:/Users/jishu/Pictures/IMG_20261127_162544_1.jpg";

    ifstream file(filename, ios::binary);

    if (!file)
    {
        cout << "File not found!" << endl;
        return 1;
    }

    vector<char> buffer(
        (istreambuf_iterator<char>(file)),
        istreambuf_iterator<char>());

    void *baseAddress = buffer.data();

    cout << "Base Address: "
         << baseAddress << endl;

    cout << "File Size: "
         << buffer.size() << " bytes" << endl;

    return 0;
}
