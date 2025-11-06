#include <iostream>
#include <vector>
using namespace std;
int main() {
    vector<int>v;
    int n;
    cout<<"Enter number grades;"<<endl;
    cin>>n;

    float total=0;
    int each_grade;
    for(int i=0;i<n;i++) {
        cin>>each_grade;
        v.push_back(each_grade);
    }
    int min=v[0], max=v[0];
    for(int i=1;i<v.size();i++) {
        if(v[i]<min) {
            min=v[i];
        }else if (max<v[i]) {
            max=v[i];
        }
        total+=v[i];
    }
    cout<<"Minimum grade = "<<min<<endl;
    cout<<"Maximum grade = "<<max<<endl;
    cout<<"Average grade = "<<total/n<<endl;
    return 0;
}
