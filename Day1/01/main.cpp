#include <iostream>
#include <fstream>
#include <map>
#include <algorithm>
#include <vector>
#include <utility>

using namespace std;

static vector<uint32_t> read() {
    ifstream f("input.txt");
    vector<uint32_t> a;
    uint32_t tmp;

    while (f >> tmp) a.push_back(tmp);

    f.close();
    return a;
}

static void write(const vector<uint32_t> &a) {
    for (const unsigned short i : a) cout << i << endl;
}

static void write(const map<uint32_t, uint32_t> &a) {
    for (const auto i : a) cout << i.first << ' ' << i.second << endl;
}

static void write(const vector<pair<uint32_t,uint32_t>> &a) {
    // for (const auto i : a) cout << i.first << ' ' << i.second << endl;
    cout << a[0].second * a[1].second * a[2].second << endl;
}

static map<uint32_t,uint32_t> cFQ(const vector<uint32_t> &a) {
    map<uint32_t,uint32_t> fq;
    for (uint32_t i : a) fq[i]++;
    return fq;
}

static vector<pair<uint32_t,uint32_t>> rFQ(const map<uint32_t,uint32_t> &fq) {
    vector<pair<uint32_t,uint32_t>> rFQ;
    rFQ.reserve(fq.size());

    for (const auto [curr, db] : fq) rFQ.emplace_back(db,curr);
    sort(rFQ.begin(),rFQ.end(),greater<>());
    return rFQ;
}

int main() {
    const vector<uint32_t> data = read();
    const map<uint32_t,uint32_t> fq = cFQ(data);
    const vector<pair<uint32_t,uint32_t>> rfq = rFQ(fq);
    write(rfq);

    return 0;
}
