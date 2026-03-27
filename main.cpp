#include <iostream>
#include <glm/glm.hpp>
#include <glm/gtc/matrix_transform.hpp>
#include <glm/gtc/type_ptr.hpp>

int main() {

	// glm TEST

	glm::vec4 vec(1.0f, 0.0f, 0.0f, 1.0f);

	// vec -> [ 1 ]
	//		  [	0 ]
	//		  [	0 ]
	//		  [	1 ]

	// BASICALLY, THE POINT IN SPACE IS (1, 0, 0).
	// THE LAST 1 IS FOR DOING MATH MATRIX STUFF. HELPER VALUE.

	glm::mat4 trans = glm::mat4(1.0f); // IDENTITY MATRIX

	// trans -> [1  0  0  0] 
	//			[0  1  0  0]
	//			[0  0  1  0]
	//			[0  0  0  1] ..... (1)

	// THIS IS THE "BASEPLATE". vec * trans = vec.
	// THIS DENTITY MATRIX CAN BE CHANGED AROUND AND THEN APPLIED TO VEC TO CHANGE VEC VALUES.

	trans = glm::translate(trans, glm::vec3(1.0f, 1.0f, 0.0f)); // TRANSLATION

	// AFTER TRANSLATION
	// trans -> [1  0  0  1]
	//			[0  1  0  1]
	//			[0  0  1  0]
	//			[0  0  0  1]

	trans = glm::rotate(trans, glm::radians(90.0f), glm::vec3(0.0, 0.0, 1.0)); // ROTATION


	/* 
		THIS MEANS ADD A ROTATION OF 90 DEG AROUND THE Z AXIS TO THE MATRIX

		glm :: radians (90.0f) -> CONVERTS 90 DEGREES TO RADIANS.

		FOR ROTATION AROUND Z - AXIS : 
	
		[ cosθ  -sinθ  0  0 ]
		[ sinθ   cosθ  0  0 ]
		[  0      0    1  0 ]
		[  0      0    0  1 ]

		[ X AND Y AXIS HAVE THEIR OWN FOMULAS ] 
	
		VALUE OF THETA IS APPLIED ( 90 ) AND THEN :
			
			trans = trans * rotationMatrix
			
		AFTER ROTATION : 

		trans = [ 0  -1  0  0 ]
				[ 1   0  0  0 ]
				[ 0   0  1  0 ]
				[ 0   0  0  1 ]

	*/

	trans = glm::scale(trans, glm::vec3(0.5, 0.5, 0.5)); // SCALING

	/*
		SHRINK EVERTYTHING BY 0.5.

		trans = [ 0.5   0     0     0 ]
				[  0   0.5    0     0 ]
				[  0    0    0.5    0 ]
				[  0    0     0     1 ]
	
	*/

	vec = trans * vec; // MULTIPLY THE TRANSFORMED MATRIX WITH VECTOR vec.

	std::cout << vec.x << ' ' << vec.y << ' ' << vec.z << std::endl;
	
	return 0;
	
}