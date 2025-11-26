#include <iostream>
#include <fstream>
#include <string>
#include <limits>
using namespace std;

int main() {
ifstream fin("input.txt");
if (!fin) {
cerr << "Error:cannot open input.txt\n";
return 1;
}
long long x, sum = 0;
while (fin >> x) {
sum += x;
}
cout << sum;
fin.close();
return 0;
}
//Problem 2
int main () {
    ofstream fout("message.txt");
    if (!fout) {
        cerr << "Error:cannot open output.txt\n";
        return 1;
    }
    string line;
    getline(cin, line);
    fout << line << endl;
    fout.close();
    return 0;
}
//Problem 3
int main () {
    ifstream fin("numbers.txt");
    if (!fin) {
        cerr << "Error:cannot open input.txt\n";
        return 1;
    }
    int x;
    bool hasNumbers = false;
    int mx=numeric_limits<int>::max();
    while (fin >> x) {
        hasNumbers = true;
        if (x>mx) {
            mx = x;
        }

    }
    if (hasNumbers) {
        cout << mx << endl;
    } else {
        cout<<"No numbers in file";

    }
    fin.close();
    return 0;
}
//problem 4
int main () {
    int N;
    cin >> N;
    ofstream fout("count.txt");
    if (!fout) {
        cerr << "Error:cannot open output.txt\n";
        return 1;
    }
    for (int i=1;i<=N;++i);
    fout<<i;
    if (i!=N) fout<<" ";
}
fout.close();
return 0;
}
//problem 5
int main () {
    ifstream fa("a.txt");
    ifstream fb("b.txt");
    if (!fa||!fb) {
        cerr<<"Error:cannot open input.txt\n";
        return 1;
    }
    int x;
    int count=0;
    while (fa>>x) {
        count++;
    }
    while (fb>>x) {
        count++;
    }
    cout<<count;
    fa.close();
    fb.close();
    return 0;
}
//Problem 6
int main () {
    ifstream fin("source.txt");
    if (!fin) {
        cerr<<"Error:cannot open input.txt\n";
        return 1;
    }
    ofstream line;
    while (getline(fin,line)) {
        fout<<line;
        if (!fin.oef()) {
            fout<<'\n';
        }
    }
    fin.close();
    fout.close();
    return 0;
}
//problem 7
int main () {
    int num;
    cin>>num;
    ofstream fout("log.txt",ios::app);
    if (!fout) {
        cerr<<"Error:cannot open output.txt\n";
        return 1;
    }
    fout<<" "<< num;
    fout.close();
    return 0;
}
//problem 8
int main () {
    ifstream fin("text.txt");
    if (!fin) {
        cerr<<"Error:cannot open input.txt\n";
        return 1;
    }
    string line;
    int lineCount=0;
    while (getline(fin,line)) {
        lineCount++;
}
cout<<lineCount;
fin.close() ;
return 0;
}
//Problem 9
int main () {
    ifstream fin("input.txt");
    if (!fin) {
        cerr<<"Error:cannot open input.txt\n";
        return 1;
    }
    ofstream fout("even.txt");
    if (!fout) {
        cerr<<"Error:cannot open output.txt\n";
        return 1;
    }
    int x;
    bool first=true;
    while (fin >> x) {
        if (x%2==0) {
            if (first) {
                fout<<" ";
            }
            fout<<x;
            first=false;
        }
    }
    fin.close();
    fout.close();
    return 0;
}
//Problem 10
int main () {
    string filename;
    cin>>filename;
    ifstream fin(filename);
    if (!fin) {
        cerr<<"Error:cannot open input.txt\n";
        return 1;
    }
    char ch;
    long long count=0;
    while (fin>>ch) {
        count++;
    }
    cout<<count;
    fin.close();
    return 0;
}
//problem 11
int main () {
    ofstream fout("report.txt");
    if (!fout) {
        cerr<<"Error:cannot open output.txt\n";
        return 1;
    }
    fout<<"File handling in C++ is easy!";
    fout.close();
    return 0;
}
//Problem 12
int main () {
    ifstream fin("data.txt");
    if (!fin) {
        cerr<<"Error:cannot open input.txt\n";
        return 1;
    }
    int x;
    int negativeCount=0;
    while (fin >> x) {
        if (x<0) {
            negativeCount++;
        }
    }
    cout<<negativeCount;
    fin.close();
    return 0;
}