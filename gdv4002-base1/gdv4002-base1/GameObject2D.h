#pragma once

#include "GraphicsCore.h"
#include <glm/glm.hpp>

class Engine;

class GameObject2D {

public:

	glm::vec2 position = glm::vec2(0.0f, 0.0f);

	// angle of rotation in radians
	float orientation = 0.0f; 

	float growOrShrink = 0.2f;
	
	const float playerRotationSpeed = glm::radians(90.0f);
	const float MIN_SIZE = 0.25f;
	const float MAX_SIZE = 0.3f;

	// scale (default 1.0)
	glm::vec2 size = glm::vec2(1.0f, 1.0f); 
	
	// textureID for assigned "sprite" image
	GLuint textureID;

	GameObject2D();
	GameObject2D(glm::vec2 initPosition, float initOrientation, glm::vec2 initSize, GLuint initTextureID);

	virtual ~GameObject2D();

	virtual void render();
	virtual void update(double tDelta);
};