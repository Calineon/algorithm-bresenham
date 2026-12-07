#include <iostream>
static void draw(int x0, int y0, int x1, int y1) {
	std::cout << "\n";
	int dx = x1 - x0;
	int dy = y1 - y0;
	int error = 0;
	int y = y0;
	for (int i = x0; i <= x1; i++) {
		std::cout << i << " " << y << "\n";
		error += dy;
		if (error >= dx) {
			y++;
			error -= dx;
		}
	}
};
int main() {
	draw(2, 3, 4, 5);
	return 0;
}
