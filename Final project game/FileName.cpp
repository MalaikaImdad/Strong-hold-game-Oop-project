//#include<iostream>
//using namespace std;
//
//class bank {
//
//};
//class army {
//
//};
//class leader {
//private:
//	string name;
//
//	int age;
//
//	string leadershipStyle;
//
//	int popularity;
//
//	bool isAlive;
//public:
//	void assignRole() {
//
//	}
//
//	void lead()
//	{
//
//	}
//
//	void displayProfile() {
//
//		}
//
//	void resign() {
//
//		}
//
//	void respondToCrisis() {
//
//		}
//
//};
//class king :public leader {
//
//};
//
//
////2.1
//class population {
//private:
//	int totalPopulation;
//
//	int birthRate;
//
//	int deathRate;
//
//	int foodSupply;
//
//	int jobAvailability;
//
//	bool hasPlague;
//
//	bool isAtWar;
//public:
//	void updatePopulation() {
//	}
//
//	void handlePlague() {
//	
//	}
//
//	void handleWarCasualties() {
//	
//	}
//
//	void growPopulation() {
//	
//	}
//
//	void showPopulationStatus() {
//	
//	}
//};
//class social {
//private:
//	int peasants;
//
//	int merchants;
//
//	int nobles;
//
//	int military;
//
//	int taxBurden; // shared or per class
//
//	bool isUnhappy;
//
//	bool isRioting;
//public:
//	void updateClassNumbers(){
//	}
//
//	void checkForRiots() {
//
//		}
//
//	void applyTaxChange(int newTaxRate) {
//
//		}
//
//	void showClassInfo() {
//
//		}
//};
////2.2
//class army {
//private:
//	int totalSoldiers;
//
//	int trainedSoldiers;
//
//	int untrainedSoldiers;
//
//	float morale;
//
//	bool isAtWar;
//
//	bool isPaid;
//
//	bool isRebelling;
//public:
//	void recruitSoldiers(int count) {
//
//	}
//
//	void trainSoldiers() {
//
//		}
//
//	void updateMorale() {
//
//		}
//
//	void paySoldiers() {
//
//		}
//
//	void checkForRebellion() {
//
//		}
//
//	void showArmyStatus() {
//
//		}
//};
//class general: public leader {
//private:
//	string name;
//
//	int leadershipSkill;
//
//	bool isCorrupt;
//
//	bool isLoyal;
//public:
//	void assignToArmy(army& Army) {
//
//	}
//
//	void leadBattle() {
//
//	}
//
//	void betrayKing() {
//
//	}
//
//	void getGeneralStatus() {
//
//	}
//};
//class barracks {
//private:
//	int capacity;
//
//	int trainingTimePerSoldier;
//
//	int soldiersInTraining;
//public:
//	void startTraining(int number) {
//
//	}
//
//	void completeTraining() {
//
//		}
//
//	bool isFull() {
//
//		}
//
//	void showBarracksStatus() {
//
//		}
//
//
//};
//class blcksmith {
//private:
//	int weaponsAvailable;
//
//	int productionRate;
//
//public:
//	void produceWeapons() {
//
//	}
//
//	void giveWeaponsToArmy(int quantity) {
//
//		}
//
//	void showBlacksmithStatus() {
//
//		}
//};
////2.3
//class king: public leader {
//private:
//	string name;
//
//	string leadershipStyle;// e.g., diplomatic, tyrant, passive
//
//	int taxPolicy;
//
//	int popularity;
//
//	bool isAlive;
//
//	bool isCorrupt;
//public:
//	void setPolicy() {
//
//	}
//
//	void goToWar() {
//
//		}
//
//	void handleDiplomacy() {
//
//		}
//
//	void dieInBattle() {
//
//		}
//
//	void displayKingStatus() {
//
//		}
//
//
//
//};
//class electionSystem {
//private:
//	string candidates[5];        // Fixed-size list of candidate names
//	int votes[5];                // Parallel array to store votes for each candidate
//	string electedKing;          // Name of the winning candidate
//	bool isElectionInProgress;
//	bool coupOccurred;
//	int totalCandidates;         // To keep track of how many candidates are in use
//
//public:
//	void addCandidate(string name) {
//
//	}
//
//	void collectVotes() {
//
//	}
//
//	void declareWinner() {
//
//		}
//
//	void triggerCoup() {
//
//		}
//
//	void showElectionResults() {
//
//		}
//
//
//};
//class faction {
//private:
//	string factionName;
//
//	int influencePower;
//
//	bool supportsCurrentKing;
//
//	bool isCorrupted;
//	public:
//		void supportCandidate(string name) {
//
//		}
//
//		void bribeCandidate()
//		{
//
//			}
//
//		void attemptCoup() {
//
//			}
//
//		void displayFactionStatus() {
//
//			}
//
//};
////2.4
//class economy {
//private:
//	int treasuryBalance;
//
//	int inflationRate;
//
//	int warExpenses;
//
//	int publicServiceExpenses;
//
//	int economicStability; // 0–100 scale
//
//	bool isBankrupt;
//
//
//public:
//	void collectRevenue(int taxIncome) {
//
//	}
//
//	void spendOnServices(int amount) {
//
//		}
//
//	void updateInflation() {
//
//		}
//
//	void applyEconomicShock() {
//
//		}
//
//	void displayEconomyStatus() {
//
//		}
//};
//class taxation {
//private:
//	int taxRatePeasants;
//
//	int taxRateMerchants;
//
//	int taxRateNobles;
//
//	int totalTaxCollected;
//
//	bool causedRevolt;
//public:
//	void setTaxRates(int pRate, int mRate, int nRate) {
//
//	}
//
//	int calculateTotalTax(int peasants, int merchants, int nobles) {
//
//		}
//
//	void checkForRevolt() {
//
//		}
//
//	void displayTaxStatus() {
//
//		}
//
//};
//class market {
//private:
//	int foodPrice;
//
//	int weaponPrice;
//
//	int ironPrice;
//
//	bool isMarketStable;
//
//	bool hasCrashed;
//public:
//	void fluctuatePrices() {
//
//	}
//
//	void simulateMarketCrash() {
//
//		}
//
//	void displayMarketStatus() {
//
//		}
//
//};
////2.5
//class bank {
//private:
//	int totalBankFunds;
//
//	int interestRate;
//
//	int activeLoans[10];// Amounts of current loans (array instead of vector)
//
//	string loanHolders[10];// Names of loan holders (basic string array)
//
//	int loanCount;
//
//
//public:
//	void giveLoan(string name, int amount) {
//
//	}
//
//	void collectLoan(string name, int amountPaid) {
//
//		}
//
//	void chargeInterest() {
//
//		}
//
//	void checkForDefault() {
//
//		}
//
//	void displayBankStatus() {
//
//		}
//
//
//};
//class corruption {
//private:
//	int stolenFunds;
//
//	bool isOfficialCorrupt[5];
//
//	string officialNames[5];
//
//	int corruptionLevel;
//
//
//	public:
//		void embezzleFunds(int amount) {
//
//		}
//
//		void detectCorruption() {
//
//			}
//
//		void punishOfficials() {
//
//			}
//
//		void displayCorruptionStatus() {
//
//			}
//
//
//
//};
//class audiSystem {
//private:
//	int auditCost;
//
//	bool auditInProgress;
//
//	int lastAuditResult; // 0 = clean, 1 = found corruption
//
//
//public:
//	void startAudit(bank& Bank, corruption & Corruption) {
//
//	}
//
//	void displayAuditReport() {
//
//	}
//
//};
////2.6
//class resource {
//private:
//	string resourceName;
//
//		int quantity;
//
//		int productionRate;
//
//		int consumptionRate;
//
//		bool isCritical;
//public:
//	void produce() {
//
//	}
//
//	void consume(int amount) {
//
//		}
//
//	void addStock(int amount) {
//
//		}
//
//	void reduceStock(int amount) {
//
//		}
//
//	void showStatus() {
//
//		}
//
//
//};
//class supplyChain {
//private:
//	resource Resources[5]; // e.g., food, wood, iron, gold, weapons
//
//	int deliveryDelays[5];
//
//	bool supplyBlocked[5];
//
//	string suppliers[5];
//public:
//	void distributeResources() {
//
//	}
//
//	void handleShortage() {
//
//		}
//
//	void blockSupplyRoute(int index) {
//
//		}
//
//	void restoreSupplyRoute(int index) {
//
//		}
//
//	void showSupplyStatus() {
//
//		}
//};
//class WeatherSystem {
//private:
//	string currentWeather;// e.g., sunny, drought, harsh winter
//
//	bool isWeatherSevere;
//
//	int foodImpact;
//
//	int woodImpact;
//public:
//	void changeWeather() {
//
//	}
//
//	void applyWeatherEffect(resource& Resource) {
//
//		}
//
//	void showWeatherStatus() {
//
//		}
//
//
//};
//class storage {
//private:
//	int maxCapacity;
//
//	int currentStorage;
//
//	bool isFull;
//public:
//	bool storeResource(int amount) {
//
//	}
//
//	void releaseResource(int amount) {
//
//		}
//
//	void displayStorageStatus() {
//
//		}
//
//};
////2.7
//class merchantLeader : public leader {
//
//};
//class market {
//private:
//	string goods[5]; // e.g., "food", "iron", "weapons", etc.
//
//	int prices[5]; // Corresponding prices for each good
//
//	bool isMarketStable;
//
//	bool boycottActive;
//public:
//	void updatePrices() {
//
//
//	}
//	
//	void applyMarketCrash() {
//
//		}
//
//	void handleBoycott() {
//
//		}
//
//	void displayMarketStatus() {
//
//		}
//
//};
//class trade{
//private:
//	string tradePartners[3];
//
//	int tradeVolume[3];
//
//	bool tradeRoutesSecure[3];
//
//	bool hasSmugglerActivity;
//public:
//	void initiateTrade(string partner, string good, int quantity) {
//
//	}
//
//	void receiveTrade() {
//
//		}
//
//	void checkForSmuggling() {
//
//		}
//
//	void displayTradeStatus() {
//
//		}
//
//};
//class diplomacy {
//private:
//	string kingdoms[3];
//
//	int trustLevels[3]; // Scale from 0 to 100
//
//	bool hasAlliance[3];
//
//	bool hasSanctions[3];
//public:
//	void formAlliance(string kingdom) {
//
//	}
//
//	void breakAlliance(string kingdom) {
//
//		}
//
//	void imposeSanction(string kingdom) {
//
//		}
//
//	void respondToBetrayal(string kingdom) {
//
//		}
//	
//	void displayDiplomaticStatus() {
//
//		}
//};
////2.8
//class player {
//private:
//	string playerName;
//
//	int playerID;
//
//	bool isAlly;
//
//	bool hasBetrayed;
//
//	bool isOnline;
//public:
//	void sendTradeRequest(player& receiver) {
//
//	}
//
//	void formAlliance(player& other) {
//
//		}
//
//	void betray(player& other) {
//
//		}
//
//	void displayPlayerStatus() {
//
//		}
//};
//class chat {
//private:
//	string messages[10]; // Fixed-size message history
//
//	int messageCount;
//
//	bool isPrivateChat;
//
//	bool deceptionDetected;
//public:
//	void sendMessage(string msg) {
//
//	}
//
//	void receiveMessage(string msg) {
//
//		}
//
//	void displayMessages() {
//
//		}
//
//	void clearChat() {
//
//		}
//
//	void detectFakeNegotiation() {
//
//		}
//
//
//};
////class kingdom {
////
////};
////class army {
////
////};
////class map {
////
////};
////class resources {
////
////};
////class politics {
////
////};
//
//int main() {
//
//	system("Pause");
//	return 0;
//}