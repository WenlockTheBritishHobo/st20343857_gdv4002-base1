#include "Engine.h"
#include "GameObject2D.h"

// Function prototypes
void myUpdate(GLFWwindow* window, double tDelta);

// Global Variables

float enemyPhase[3] = { 0.0f, 0.0f, 0.0f };
float enemyPhaseVelocity[3] = { glm::radians(90.0f), glm::radians(90.0f), glm::radians(90.0f) };

int main(void) {

	// Initialise the engine (create window, setup OpenGL backend)
	int initResult = engineInit("GDV4002 - Applied Maths for Games", 1024, 1024);

	// If the engine initialisation failed report error and exit
	if (initResult != 0) {

		fprintf(stderr, "Cannot setup game window!!!\n");
		return initResult; // exit if setup failed
	}

	//
	// Setup game scene objects here
	//

	GameObject2D* player1 = addObject("player1", glm::vec2(1.0f, 1.0f));
	GameObject2D* player2 = addObject("player2", glm::vec2(-1.0f, -1.0f));

	player1->size = glm::vec2(0.25f, 0.25f);
	player2->size = glm::vec2(0.25f, 0.25f);

	TextureProperties prop;
	player1->textureID = fiLoadTexture("Resources\\Textures\\player1_ship.png", prop.NearestFilterTexture());
	player2->textureID = fiLoadTexture("Resources\\Textures\\player2_ship.png", prop.NearestFilterTexture());

	GameObject2D* player1Object = getObject("player1");
	GameObject2D* player2Object = getObject("player2");
	
	if (player1Object != nullptr)
	{
		// Update player1 here

		player1Object->orientation = glm::radians(-90.0f); // South
	}

	if (player2Object != nullptr)
	{
		// Update player2 here

		player2Object->orientation = glm::radians(90.0f); // North
	}

	addObject("enemy", glm::vec2(0.0f, 0.0f), 0.0f, glm::vec2(0.25f, 0.25f), "Resources\\Textures\\LGM_Alien.png");
	addObject("enemy", glm::vec2(0.5f, -0.5f), 0.0f, glm::vec2(0.25f, 0.25f), "Resources\\Textures\\LGM_Alien.png");
	addObject("enemy", glm::vec2(-0.5f, 0.5f), 0.0f, glm::vec2(0.25f, 0.25f), "Resources\\Textures\\LGM_Alien.png");

	//
	// Set callback functions
	//
	setUpdateFunction(myUpdate);

	listGameObjectKeys();

	// Enter main loop - this handles update and render calls
	engineMainLoop();

	// When we quit (close window for example), clean up engine resources
	engineShutdown();

	// return success :)
	return 0;
}

float MIN_SIZE = 10.0f;

void myUpdate(GLFWwindow* window, double tDelta)
{
	GameObject2D* player1Object = getObject("player1");
	GameObjectCollection enemies = getObjectCollection("enemy");

	if (player1Object->size.x <= MIN_SIZE)
	{
	//	growOrShrink = -growOrShrink;
	//	size = glm::vec2(MIN_SIZE, MIN_SIZE);
	}
	//else
	//{
	//	// nothing
	//}

	//if (size.x >= MAX_SIZE)
	//{
	//	growOrShrink = -growOrShrink;
	//	size = glm::vec2(MAX_SIZE, MAX_SIZE);
	//}
	//else
	//{
	//	// nothing
	//}

	//float sizeTime = growOrShrink * tDelta;

	//size += glm::vec2(sizeTime, sizeTime);


	//orientation += playerRotationSpeed * tDelta;
}
