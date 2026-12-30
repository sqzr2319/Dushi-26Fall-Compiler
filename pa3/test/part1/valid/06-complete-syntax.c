const int N = 0x2, M = 02;
const int table[N][M] = {{1, 2}, {3, 4}};
int data[2][2] = {{}, {1}};
void step(int n, int a[][M]) {
  int i = 0;
  while (i < n && n != 0 || !n) {
    i = i + 1;
    if (i == 1) continue;
    else if (i >= 2) break;
    a[i - 1][0] = +(-i) * 2 / 1 % 3;
  }
  return;
}
int main() {
  ;
  step(N, data);
  if (N) if (M) return (1 + 2) * 3; else return 2;
  return table[0][0];
}
