#include <iostream>
#include <string>
#include <memory>
#include <ctime>
#include <cstdlib>

using namespace std;

// Forward declarations
class Population;
class Army;
class Soldier;
class Bank;
class Market;
class Resources;
class Trade;
class Diplomacy;
class King;
class Election;
class Weather;
class Corruption;
class EventManager;
class Faction;
class Event;

// Enums for social classes and resources
enum ClassType { PEASANT, MERCHANT, NOBILITY, MILITARY };
enum ResourceType { WOOD, STONE, IRON, FOOD, GOLD };

// Population & Social Structure
class Population {
private:
    int totalPopulation;
    int peasants, merchants, nobility, military;
    int foodSupply, healthcareLevel, jobAvailability;

public:
    Population();
    void growPopulation();
    void decreasePopulation(int decreaseAmount);
    void increaseClass(ClassType type, int amount);
    void manageClassConflicts(); // Handle riots or class conflicts due to unfair taxes
    void simulateHealthAndJobs(); // Simulate population growth based on food, healthcare, and jobs
    int getTotalPopulation() const;
    int getClassPopulation(ClassType type) const;
};

// Army System
class Army {
private:
    int armySize;
    int morale;
    bool isRebel;
    Soldier** soldiers;  // Using raw pointers to dynamically allocate memory
    int soldiersCount;   // Track the number of soldiers allocated

public:
    Army();
    ~Army(); // Destructor to deallocate memory for soldiers
    void recruitSoldiers(int number);
    void trainArmy(int seconds); // Training takes real-time seconds
    void manageMorale(int food, int pay, bool rested);
    void recruitGeneral();
    void fightBattle();
    void desertSoldiers();
    void printArmyStatus() const;
    bool checkArmyFatigue() const; // Check if prolonged war affects army
};

// Soldier Class
class Soldier {
private:
    string name;
    int rank;
    bool isDeserter;
    bool hasRested;

public:
    Soldier(string name, int rank);
    void desert();
    void promote();
    bool checkDesertion();
    void rest(); // Allow soldiers to rest and regain morale
};

// King Election System
class King {
private:
    string name;
    string leadershipStyle;
    bool isAlive;

public:
    King(string name, string leadershipStyle);
    void die();
    bool isKingAlive() const;
    string getLeadershipStyle() const;
};

class Election {
private:
    Faction** factions;  // Using raw pointers to dynamically allocate memory for factions
    int factionCount;    // Keep track of the number of factions
    shared_ptr<King> electedKing;

public:
    Election();
    ~Election(); // Destructor to deallocate memory for factions
    void holdElection();
    void appointKing();
    void influenceElection(int factionPower); // Simulate faction influence on election
};

// Economy & Taxation System
class Bank {
private:
    int treasury;
    float loanInterestRate;
    float inflationRate;

public:
    Bank();
    void collectTaxes(int amount);
    void loanMoney(int amount);
    void payLoan(int amount);
    bool canPayLoan() const;
    void applyInflation(); // Simulate inflation
    void showTreasury() const;
    void setTaxRate(float rate); // Set tax rate and manage economy
};

class Market {
private:
    int goldStock;
    string* goods;  // Using a raw pointer for the array of goods
    int goodsCount;  // Track the number of goods available
    int marketCrashLevel;

public:
    Market();
    ~Market(); // Destructor to deallocate memory for goods
    void buyGoods(string item, int quantity);
    void sellGoods(string item, int quantity);
    void fluctuatePrices();  // Simulate market price fluctuations
    void simulateMarketCrash(); // Simulate market crashes affecting economy
    void displayMarketStatus() const;
};

// Banking & Corruption System
class Corruption {
private:
    float corruptionLevel;

public:
    Corruption();
    void increaseCorruption();
    void auditFinances();
    bool isCorrupt() const;
    void simulateBankHeist(); // Simulate a bank heist
    void handleFraudulentActivity(); // Handle fraudulent activities
};

// Resources & Supply Chain System
class Resources {
private:
    int wood, stone, iron, food, gold;

public:
    Resources();
    void collectResource(ResourceType resource, int amount);
    void useResource(ResourceType resource, int amount);
    void checkResourceLevels() const;
    bool isResourceAvailable(ResourceType resource) const;
};

// Weather System
class Weather {
private:
    bool isDrought;
    bool isHarshWinter;

public:
    Weather();
    void randomEvent(); // Trigger random weather events (e.g., drought, harsh winter)
    bool isDroughtEvent() const;
    bool isWinterEvent() const;
};

// Trade, Market & Diplomacy System
class Trade {
private:
    int goldInTrade;
    bool isSmuggling;

public:
    Trade();
    void startTrade(int amount);
    void stopTrade();
    void smuggleGoods(string goods);
    void showTradeStatus() const;
};

class Diplomacy {
private:
    bool isAllianceActive;
    string treatyStatus;

public:
    Diplomacy();
    void formAlliance();
    void breakAlliance();
    void sendDiplomaticMessage(string message);
    void handleBetrayal();
    void displayDiplomacyStatus() const;
};

// Multiplayer System & Text Communication
class Multiplayer {
private:
    string* playerNames;  // Using a raw pointer for the array of player names
    int playerCount;      // Track the number of players
    string* communicationLog; // Raw pointer to log messages
    int logCount;         // Track the number of log messages

public:
    Multiplayer();
    ~Multiplayer(); // Destructor to deallocate memory for players and logs
    void addPlayer(string name);
    void removePlayer(string name);
    void sendMessage(string message);
    void printCommunicationLog() const;
};

// Event Manager (Handles random events and system triggers)
class EventManager {
private:
    Event** events;  // Raw pointer to dynamically allocate events
    int eventCount;  // Track the number of events

public:
    EventManager();
    ~EventManager(); // Destructor to deallocate memory for events
    void triggerRandomEvent(); // Trigger a random event (plague, market crash, etc.)
    void handleRandomEvent();
};

// General Game State Management
class GameState {
private:
    shared_ptr<Population> population;
    shared_ptr<Army> army;
    shared_ptr<Bank> bank;
    shared_ptr<Market> market;
    shared_ptr<Resources> resources;
    shared_ptr<Election> election;
    shared_ptr<Weather> weather;
    shared_ptr<Trade> trade;
    shared_ptr<Diplomacy> diplomacy;
    shared_ptr<Multiplayer> multiplayer;
    shared_ptr<Corruption> corruption;
    shared_ptr<EventManager> eventManager;

public:
    GameState();
    void saveState();
    void loadState();
    void updateGameState();
    void simulateYear(); // Simulate a year with events, taxes, and trade
};