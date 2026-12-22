#include "color.h"
#include "vec3.h"

#include <iostream>
int main(){
	int image_width = 256;
	int image_height = 256;
	std::cout << "P3\n" << image_width << " " << image_height << "\n255\n";
	for(int j=0;j<image_height;j++){
		for(int i=0;i<image_width;i++){
			std::clog << "\rLines remaining: " << (image_height-j) << " " << std::flush;
			auto pixel_color = color(double(i)/image_width,double(j)/image_height,(double(i)/image_width+double(j)/image_height)/2);
			write_color(std::cout, pixel_color);
		}
	}
	std::clog << "\rDunn .                          \nCaptain forever\n";
}
