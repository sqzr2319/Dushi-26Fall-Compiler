int f(int x, int y) { return x + y; }
int g() { return 0; }
int h() { return 1; }
int main() {
  int a[2] = {f(g(), h()), g()};
  a[g()] = f(h(), g());
  if (h() && g()) return f(g(), h());
  return main();
}
void isolated() {}
