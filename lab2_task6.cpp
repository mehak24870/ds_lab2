#include<iostream>
using namespace std;
    class Safepointer{
        private:
        int*ptr;
        public:
                void setvalues(int m)
                 {
                     ptr = new int (m);
                 }
                 int getvalue()
                 {
                    return *ptr;
                 }
    };
int main(){
    Safepointer s[5];
    int m;
    for(int i=0;i<5;i++)
    {
        cout<<"Enter the marks of each student "<<endl;
        cin>>m;
        s[i].setvalues(m);
    }
    for(int i=0;i<5;i++)
    {
        cout<<"marks of student "<<i+1<< s[i].getvalue()<<endl;
    }

}