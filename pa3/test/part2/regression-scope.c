int recur(int n) {
  if (n) return recur(n - 1);
  return 0;
}
int main() {
  int a = 1, b = a;
  { int recur = b; recur(missing); }
  recur(1);
  return later();
}
int later() { return 1; }
int recur(int n, int n) { return other; }
