#include <iostream>
using namespace std;

void add(int a, int b) {
    cout << "Sum: " << a + b << endl;
}
int sum(int a,int b){
    return a+b;
}
void delegate(void (*func)(int, int), int x, int y) {
    func(x, y); 
}

int main() {
    
    delegate(add, 3, 4);





    int (*sumptr)(int,int)=sum;
    cout<<sumptr(10,20);

    return 0;
}
