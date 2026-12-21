#include <iostream>
int main(){
	int image_width = 256;
	int image_height = 256;
	std::cout << "P3\n" << image_width << " " << image_height << "\n255\n";
	for(int j=0;j<image_height;j++){
		for(int i=0;i<image_width;i++){
			std::clog << "\rLines remaining: " << (image_height-j) << " " << std::flush;
			auto r = double(i)/image_width;
			auto g = double(j)/image_height;
			auto b = (r+g)/2;

			int ir = int(255.999 * r);
			int ig = int(255.999 * g);
			int ib = int(255.999 * b);
			std::cout << ir << " " << ig << " "<<ib <<"\n";
		}
	}
	std::clog << "\rDunn .                          \nCaptain forever\n";
}
