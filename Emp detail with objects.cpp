#include <iostream>
using namespace std;
class employee {
private:
    char ename[20], designation[15];
    float basic, hra, da, ta, pf, gp, net;
public:
    static int eno;
    void getdetails(){
        cout<<"\n\nEnter the Employee: ";
        cin>>ename;
        cout<<"\nEnter destination: ";
        cin>>designation;
        cout<<"\nEnter Basic Pay: ";
        cin>>basic;
        eno++;
    }
     void calculation() {
        da = 0.4 * basic;
        hra = 0.25 * basic;
        pf = 0.1 * basic;
        ta = 0.5 * basic;
        gp = basic + da + hra + ta;
        net = gp - pf;
    }
    void display(){
        cout<<"\nEmployee No: "<<eno<<"\nEmployee name:"<<ename<<"\nEmployee Destination:"<<designation<<"\n\nBasic pay:"<<basic<<"\nDA:"<<da<<"\nHRA: "<<hra<<"\nTA: "<<ta<<"\nPF: d"<<pf<<"\nGross pay:"<<gp<<"\nNetpay:"<<net;
    }

};
int employee::eno = 0;
int main() {
    employee e[10];
    int n;
    cout << "\n\tEMPLOYEE DETAILS";
    cout << "\n\tEnter the number of employees: ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        e[i].getdetails();
        e[i].calculation();
        e[i].display();
    }
    return 0;
}
