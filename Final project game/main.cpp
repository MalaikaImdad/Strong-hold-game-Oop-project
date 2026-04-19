#include <iostream>
#include "project.h"

using namespace std;

int main() {
    // Create an instance of GameState to manage everything
    GameState game;

    // Simulate the game for 10 years (for demonstration purposes)
    for (int year = 1; year <= 10; ++year) {
        cout << "Year " << year << " begins..." << endl;

        // Simulate the passage of a year: random events, weather, etc.
        game.simulateYear();

        // Update game state (e.g., economy, diplomacy, etc.)
        game.updateGameState();

        // Save the game state (optional)
        game.saveState();

        // Wait for user input to simulate the next year
        cout << "Press enter to continue to the next year..." << endl;
        cin.ignore();
    }

    // At the end of the simulation, print final status
    cout << "Simulation complete. The game has ended." << endl;

    return 0;
}