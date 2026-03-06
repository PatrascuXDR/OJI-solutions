#include <fstream>
using namespace std;
ifstream f("eliberare.in");
ofstream g("eliberare.out");
char a[1102][1102];
int n, m, i, j;
void scot(int ii, int jj) {
	int init[2]; char ch = a[ii][jj];
	init[0] = ii; init[1] = jj;
	if (ch == '^') {
		while (ii > 0 && ii <= n && jj > 0 && jj <= m) {
			ii--;
			if (a[ii][jj]) scot(ii, jj);
		}
	}
	else if (ch == '>') {
		while (ii > 0 && ii <= n && jj > 0 && jj <= m) {
			jj++;
			if (a[ii][jj]) scot(ii, jj);
		}
	}
	else if (ch == 'v') {
		while (ii > 0 && ii <= n && jj > 0 && jj <= m) {
			ii++;
			if (a[ii][jj]) scot(ii, jj);
		}
	}
	else if (ch == '<') {
		while (ii > 0 && ii <= n && jj > 0 && jj <= m) {
			jj--;
			if (a[ii][jj]) scot(ii, jj);
		}
	}
	if (ii == 0 || jj == 0 || ii == n + 1 || jj == m + 1) {
		g << init[0] << " " << init[1] << "\n";
		a[init[0]][init[1]] = '\0';
	}
}
int main() {
	f >> n >> m;
	for (i = 1; i <= n; i++)
		for (j = 1; j <= m; j++)
			f >> a[i][j];
	for (i = 1; i <= n; i++)
		for (j = 1; j <= m; j++)
			if (a[i][j]) scot(i, j);
	return 0;
}