#include <iostream>
using namespace std;
const int SIZE=4;
double sumColumn(const double m[][SIZE], int rowSize, int columnIndex) {
    double sum=0;
    for (int i=0; i<rowSize; i++) {
        sum+=m[i][columnIndex];
    }
    return sum;
}
int main() {
    int num_rows;
    cout << "ROWS"<<endl;
    cin >> num_rows;
    double m[num_rows][SIZE];
    for (int i=0; i<num_rows; i++) {
        for (int j=0; j<SIZE; j++) {
            cin >> m[i][j];
        }
    }
    for (int i=0; i<SIZE; i++) {
        cout<<"Sum of column "<<i<<"="<<sumColumn(m,num_rows,i)<<endl;
    }
    cout<<endl;
    return 0;
}
