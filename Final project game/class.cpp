#include "project.h"



// Constructor to initialize default values
Population::Population()
    : totalPopulation(0), peasants(0), merchants(0), nobility(0), military(0),
    foodSupply(100), healthcareLevel(100), jobAvailability(100) {
}

// Method to simulate population growth
void Population::growPopulation() {
    int growth = (foodSupply + healthcareLevel + jobAvailability) / 3;
    totalPopulation += growth;
}

// Method to decrease the population due to calamities or war
void Population::decreasePopulation(int decreaseAmount) {
    totalPopulation -= decreaseAmount;
}

// Increase a specific class population
void Population::increaseClass(ClassType type, int amount) {
    switch (type) {
    case PEASANT:
        peasants += amount;
        break;
    case MERCHANT:
        merchants += amount;
        break;
    case NOBILITY:
        nobility += amount;
        break;
    case MILITARY:
        military += amount;
        break;
    }
}

// Method to simulate class conflicts (e.g., due to taxes)
void Population::manageClassConflicts() {
    if (peasants > merchants + nobility + military) {
        cout << "A rebellion is brewing among the peasants due to high taxes!" << endl;
    }
}

// Simulate population dynamics based on food, healthcare, and job availability
void Population::simulateHealthAndJobs() {
    // Simplified simulation for the sake of this example
    if (foodSupply < 50 || healthcareLevel < 50) {
        decreasePopulation(10); // Population decreases if conditions worsen
    }
    else {
        growPopulation(); // Otherwise, the population grows
    }
}

int Population::getTotalPopulation() const {
    return totalPopulation;
}

int Population::getClassPopulation(ClassType type) const {
    switch (type) {
    case PEASANT: return peasants;
    case MERCHANT: return merchants;
    case NOBILITY: return nobility;
    case MILITARY: return military;
    }
    return 0; // Default return
}


// Constructor for Army class
Army::Army() : armySize(0), morale(100), isRebel(false), soldiers(nullptr), soldiersCount(0) {}

// Destructor to free dynamically allocated soldier array
Army::~Army() {
    if (soldiers) {
        delete[] soldiers;
    }
}

// Recruit soldiers into the army
void Army::recruitSoldiers(int number) {
    Soldier** newSoldiers = new Soldier * [soldiersCount + number];
    for (int i = 0; i < soldiersCount; ++i) {
        newSoldiers[i] = soldiers[i];
    }
    delete[] soldiers;
    soldiers = newSoldiers;
    soldiersCount += number;
    // Add actual soldiers here (e.g., Soldier("John", 1), etc.)
}

// Train the army for a number of seconds
void Army::trainArmy(int seconds) {
    morale += seconds / 10; // For simplicity, morale increases by 1% every 10 seconds
}

// Manage morale based on food, pay, and rest
void Army::manageMorale(int food, int pay, bool rested) {
    if (food < 50 || pay < 50) {
        morale -= 10;
    }
    if (!rested) {
        morale -= 5;
    }
}

// Recruit a general for the army
void Army::recruitGeneral() {
    // Imagine we hire a general here and give them a boost to army morale
    morale += 20;
}

// Simulate a battle
void Army::fightBattle() {
    // Simplified battle simulation
    morale -= 10;
    if (morale < 50) {
        isRebel = true;
    }
}

// Handle desertion of soldiers
void Army::desertSoldiers() {
    int deserters = soldiersCount / 10; // 10% desertion
    soldiersCount -= deserters;
}

// Print current status of the army
void Army::printArmyStatus() const {
    cout << "Army size: " << soldiersCount << " Soldiers" << endl;
    cout << "Morale: " << morale << "%" << endl;
}

// Check if prolonged war or conditions are affecting the army's effectiveness
bool Army::checkArmyFatigue() const {
    return morale < 50;
}



// Constructor for King class
King::King(string name, string leadershipStyle)
    : name(name), leadershipStyle(leadershipStyle), isAlive(true) {
}

// Method to simulate the death of the king
void King::die() {
    isAlive = false;
}

// Check if the king is still alive
bool King::isKingAlive() const {
    return isAlive;
}

// Get the king's leadership style
string King::getLeadershipStyle() const {
    return leadershipStyle;
}


// Constructor for Election class
Election::Election() : factions(nullptr), factionCount(0), electedKing(nullptr) {}

// Destructor to free dynamically allocated factions
Election::~Election() {
    if (factions) {
        for (int i = 0; i < factionCount; ++i) {
            delete factions[i];
        }
        delete[] factions;
    }
}

// Simulate the election process
void Election::holdElection() {
    // Basic logic for holding an election
    // For simplicity, we're assuming the election results in a factional victory
    //appointedKing();
}

// Appoint a new king based on the election
void Election::appointKing() {
    // Placeholder for appointing a new king
    // The elected king will be a shared pointer to ensure proper memory management
    electedKing = make_shared<King>("New King", "Benevolent");
}

// Influence the election by faction power (simplified)
void Election::influenceElection(int factionPower) {
    if (factionPower > 50) {
        appointKing();
    }
}



// Constructor for Bank class
Bank::Bank() : treasury(1000), loanInterestRate(0.05), inflationRate(0.02) {}

// Method to collect taxes
void Bank::collectTaxes(int amount) {
    treasury += amount;
}

// Loan money to the kingdom
void Bank::loanMoney(int amount) {
    treasury += amount;
}

// Pay back a loan
void Bank::payLoan(int amount) {
    treasury -= amount;
}

// Check if the bank can pay a loan
bool Bank::canPayLoan() const {
    return treasury >= 0;
}

// Apply inflation to the economy (simplified)
void Bank::applyInflation() {
    treasury -= treasury * inflationRate;
}

// Show the current treasury balance
void Bank::showTreasury() const {
    cout << "Treasury balance: " << treasury << endl;
}

// Set the tax rate for the kingdom
void Bank::setTaxRate(float rate) {
    // Set tax rate logic (we'll assume this affects the treasury)
    treasury += (treasury * rate);
}


// Constructor for Market class
Market::Market() : goldStock(100), goods(nullptr), goodsCount(0), marketCrashLevel(0) {}

// Destructor to free dynamically allocated goods
Market::~Market() {
    if (goods) {
        delete[] goods;
    }
}

// Simulate buying goods
void Market::buyGoods(string item, int quantity) {
    goldStock -= quantity;
}

// Simulate selling goods
void Market::sellGoods(string item, int quantity) {
    goldStock += quantity;
}

// Simulate market price fluctuations
void Market::fluctuatePrices() {
    marketCrashLevel += rand() % 10; // Random market crash event
}

// Simulate a market crash
void Market::simulateMarketCrash() {
    if (marketCrashLevel > 50) {
        cout << "The market has crashed!" << endl;
    }
}

// Display current market status
void Market::displayMarketStatus() const {
    cout << "Gold Stock: " << goldStock << endl;
    cout << "Market Crash Level: " << marketCrashLevel << endl;
}


// Constructor for Corruption class
Corruption::Corruption() : corruptionLevel(0) {}

// Increase the corruption level in the kingdom
void Corruption::increaseCorruption() {
    corruptionLevel += 0.1;
    if (corruptionLevel > 1) {
        corruptionLevel = 1;  // Max corruption level
    }
}

// Simulate auditing the kingdom's finances
void Corruption::auditFinances() {
    if (corruptionLevel > 0.5) {
        cout << "Audit shows significant corruption!" << endl;
    }
}

// Check if the kingdom is corrupt
bool Corruption::isCorrupt() const {
    return corruptionLevel > 0.5;
}

// Simulate a bank heist
void Corruption::simulateBankHeist() {
    if (isCorrupt()) {
        cout << "A bank heist has occurred due to corruption!" << endl;
    }
}

// Handle fraudulent activity in the economy
void Corruption::handleFraudulentActivity() {
    if (isCorrupt()) {
        cout << "Fraudulent activities detected!" << endl;
    }
}



// Constructor for Resources class
Resources::Resources() : wood(0), stone(0), iron(0), food(0), gold(0) {}

// Collect resources (e.g., wood, stone, etc.)
void Resources::collectResource(ResourceType resource, int amount) {
    switch (resource) {
    case WOOD:
        wood += amount;
        break;
    case STONE:
        stone += amount;
        break;
    case IRON:
        iron += amount;
        break;
    case FOOD:
        food += amount;
        break;
    case GOLD:
        gold += amount;
        break;
    }
}

// Use a specific resource (e.g., iron, wood)
void Resources::useResource(ResourceType resource, int amount) {
    switch (resource) {
    case WOOD:
        wood -= amount;
        break;
    case STONE:
        stone -= amount;
        break;
    case IRON:
        iron -= amount;
        break;
    case FOOD:
        food -= amount;
        break;
    case GOLD:
        gold -= amount;
        break;
    }
}

// Check resource levels
void Resources::checkResourceLevels() const {
    cout << "Wood: " << wood << ", Stone: " << stone << ", Iron: " << iron
        << ", Food: " << food << ", Gold: " << gold << endl;
}

// Check if a specific resource is available
bool Resources::isResourceAvailable(ResourceType resource) const {
    switch (resource) {
    case WOOD: return wood > 0;
    case STONE: return stone > 0;
    case IRON: return iron > 0;
    case FOOD: return food > 0;
    case GOLD: return gold > 0;
    default: return false;
    }
}


// Constructor for Weather class
Weather::Weather() : isDrought(false), isHarshWinter(false) {}

// Randomly trigger weather events (e.g., drought, harsh winter)
void Weather::randomEvent() {
    int randomEvent = rand() % 2;
    if (randomEvent == 0) {
        isDrought = true;
        isHarshWinter = false;
        cout << "A drought has occurred!" << endl;
    }
    else {
        isHarshWinter = true;
        isDrought = false;
        cout << "A harsh winter is upon the kingdom!" << endl;
    }
}

// Check if a drought event is happening
bool Weather::isDroughtEvent() const {
    return isDrought;
}

// Check if a harsh winter event is happening
bool Weather::isWinterEvent() const {
    return isHarshWinter;
}



// Constructor for Trade class
Trade::Trade() : goldInTrade(0), isSmuggling(false) {}

// Start a trade by transferring an amount of gold
void Trade::startTrade(int amount) {
    goldInTrade += amount;
    cout << "Trade started: " << amount << " gold in trade." << endl;
}

// Stop the ongoing trade
void Trade::stopTrade() {
    goldInTrade = 0;
    cout << "Trade stopped." << endl;
}

// Simulate smuggling goods
void Trade::smuggleGoods(string goods) {
    isSmuggling = true;
    cout << "Smuggling goods: " << goods << endl;
}

// Show the current trade status
void Trade::showTradeStatus() const {
    cout << "Gold in trade: " << goldInTrade << endl;
    cout << "Smuggling: " << (isSmuggling ? "Yes" : "No") << endl;
}


// Constructor for Diplomacy class
Diplomacy::Diplomacy() : isAllianceActive(false), treatyStatus("No treaty") {}

// Form an alliance with another kingdom
void Diplomacy::formAlliance() {
    isAllianceActive = true;
    treatyStatus = "Alliance formed";
    cout << "An alliance has been formed!" << endl;
}

// Break the existing alliance
void Diplomacy::breakAlliance() {
    isAllianceActive = false;
    treatyStatus = "Alliance broken";
    cout << "The alliance has been broken." << endl;
}

// Send a diplomatic message to another kingdom
void Diplomacy::sendDiplomaticMessage(string message) {
    cout << "Diplomatic message: " << message << endl;
}

// Handle a betrayal within an alliance
void Diplomacy::handleBetrayal() {
    if (isAllianceActive) {
        cout << "A betrayal has occurred within the alliance!" << endl;
        breakAlliance();
    }
}

// Display the current diplomacy status
void Diplomacy::displayDiplomacyStatus() const {
    cout << "Diplomacy Status: " << (isAllianceActive ? "Alliance active" : "No alliance") << endl;
    cout << "Treaty Status: " << treatyStatus << endl;
}



// Constructor for Multiplayer class
Multiplayer::Multiplayer() : playerNames(nullptr), playerCount(0), communicationLog(nullptr), logCount(0) {}

// Destructor to free dynamically allocated memory for players and communication log
Multiplayer::~Multiplayer() {
    if (playerNames) {
        delete[] playerNames;
    }
    if (communicationLog) {
        delete[] communicationLog;
    }
}

// Add a player to the game
void Multiplayer::addPlayer(string name) {
    // Resize the player array and add a new player
    string* newPlayers = new string[playerCount + 1];
    for (int i = 0; i < playerCount; ++i) {
        newPlayers[i] = playerNames[i];
    }
    newPlayers[playerCount] = name;
    delete[] playerNames;
    playerNames = newPlayers;
    playerCount++;
}

// Remove a player from the game
void Multiplayer::removePlayer(string name) {
    // Find and remove the player
    int index = -1;
    for (int i = 0; i < playerCount; ++i) {
        if (playerNames[i] == name) {
            index = i;
            break;
        }
    }
    if (index != -1) {
        string* newPlayers = new string[playerCount - 1];
        for (int i = 0, j = 0; i < playerCount; ++i) {
            if (i != index) {
                newPlayers[j++] = playerNames[i];
            }
        }
        delete[] playerNames;
        playerNames = newPlayers;
        playerCount--;
    }
}

// Send a message to all players
void Multiplayer::sendMessage(string message) {
    // Resize the communication log array and add a new message
    string* newLog = new string[logCount + 1];
    for (int i = 0; i < logCount; ++i) {
        newLog[i] = communicationLog[i];
    }
    newLog[logCount] = message;
    delete[] communicationLog;
    communicationLog = newLog;
    logCount++;
}

// Print the communication log
void Multiplayer::printCommunicationLog() const {
    cout << "Communication Log:" << endl;
    for (int i = 0; i < logCount; ++i) {
        cout << communicationLog[i] << endl;
    }
}



// Constructor for EventManager class
EventManager::EventManager() : events(nullptr), eventCount(0) {}

// Destructor to deallocate memory for events
EventManager::~EventManager() {
    if (events) {
        for (int i = 0; i < eventCount; ++i) {
            delete events[i];
        }
        delete[] events;
    }
}

// Trigger a random event (e.g., plague, market crash, etc.)
void EventManager::triggerRandomEvent() {
    // Randomly trigger an event
    int randomEvent = rand() % 3;
    if (randomEvent == 0) {
        cout << "A plague has swept through the kingdom!" << endl;
    }
    else if (randomEvent == 1) {
        cout << "A market crash has occurred!" << endl;
    }
    else {
        cout << "A rebellion is brewing in the kingdom!" << endl;
    }
}

// Handle a triggered random event
void EventManager::handleRandomEvent() {
    // For simplicity, we handle all events the same way here
    cout << "Handling random event..." << endl;
}



// Constructor for GameState class
GameState::GameState()
    : population(make_shared<Population>()),
    army(make_shared<Army>()),
    bank(make_shared<Bank>()),
    market(make_shared<Market>()),
    resources(make_shared<Resources>()),
    election(make_shared<Election>()),
    weather(make_shared<Weather>()),
    trade(make_shared<Trade>()),
    diplomacy(make_shared<Diplomacy>()),
    multiplayer(make_shared<Multiplayer>()),
    corruption(make_shared<Corruption>()),
    eventManager(make_shared<EventManager>()) {
}

// Save the current game state (simplified)
void GameState::saveState() {
    cout << "Game state saved." << endl;
}

// Load a previously saved game state (simplified)
void GameState::loadState() {
    cout << "Game state loaded." << endl;
}

// Update the game state based on events, actions, etc.
void GameState::updateGameState() {
    cout << "Game state updated." << endl;
}

// Simulate the passage of one year, triggering events and updating game systems
void GameState::simulateYear() {
    // Random event handling
    eventManager->triggerRandomEvent();

    // Simulate effects of weather, economy, etc.
    weather->randomEvent();

    // Simulate effects on resources, diplomacy, trade, etc.
    resources->checkResourceLevels();
    diplomacy->displayDiplomacyStatus();
    market->simulateMarketCrash();
    bank->applyInflation();
    corruption->handleFraudulentActivity();
}