const int N = 2;
int pick(int n, int a[][N]) { return a[n][0]; }
int main() {
  const int a[N][N] = {{1, 2}, {3, 4}};
  { int N = 1; int b[N]; b[0] = N; }
  return pick(1, a);
}
