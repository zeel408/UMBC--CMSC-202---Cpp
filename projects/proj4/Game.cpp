/*****************************************
** File:  Game.cpp
** Project: CMSC 202 Project 3
** Author: Zeel Patel 
** Date: 1/10/24
** Section: 25
** E-mail: Zeelp1@umbc.edu
**
** Description:  This file contains the implementation for the Game class which is responsible for running the game.
 It contains the implementation for the constructor, destructor, HeroCreation, LoadMap, Look, StartGame, Action, RandomEnemy, ImproveWeapon, Move, Attack, Stats, and ProcessAttack functions.
**
**
***********************************************/
#include <iostream>
#include <string>
#include <vector>
#include <fstream>  
#include "Game.h"
#include "Area.h"
#include "Hero.h"
#include "Enemy.h"

//************************Constants*********************
//******************************************************

Game::Game(string filename) : m_myHero(nullptr), m_curArea(START_AREA), m_curEnemy(nullptr), m_filename(filename) {} // Constructor implementation


Game::~Game() {
  // Destructor implementation
  delete m_myHero;// Delete the hero
  delete m_curEnemy;// Delete the enemy
  for (Area* area : m_myMap) { // Delete all the areas
    delete area; // Delete the area
  }
}



void Game::HeroCreation() {// Hero creation function
  srand(time(NULL));// Seed the random number generator
  cout << "Silent Hill 2 Remake" << endl;// Game title
  string name;// Name of the hero
  cout << "What is your name? ";// Ask the user for their name
  getline(cin, name);// Get the name from the user
  m_myHero = new Hero(name, HERO_HEALTH);// Create a new hero
  cout << "You start with a " << m_myHero->GetWeaponName() << "!\n" << endl;// Display the weapon the hero starts with
}


void Game::LoadMap() {
  ifstream file(m_filename); // Open the file
  string area_ID, north_file , east_file , south_file , west_file , areaName, areaDesc;// Variables to store the data from the file
  int areaID,north,east,south,west,areaCount; // Variables to store the data from the file

  while (getline(file,area_ID , DELIMITER) &&// Read the data from the file
         getline(file,areaName,DELIMITER) && // Read the data from the file
         getline(file,areaDesc,DELIMITER) &&
         getline(file,north_file,DELIMITER) &&
         getline(file,east_file,DELIMITER) &&
         getline(file,south_file,DELIMITER) &&
         getline(file,west_file,DELIMITER)){

    areaID = stoi(area_ID); // Convert the string to an integer
    north = stoi(north_file);
    east = stoi(east_file);// Convert the string to an integer
    south = stoi(south_file);
    west = stoi(west_file);

    Area* newArea = new Area(areaID,areaName,areaDesc,north,east,south,west);  // Directly pass the line to Area's constructor
    m_myMap.push_back(newArea); // Add the area to the map
    areaCount++; // Increment the area count
  }
  file.close(); // Close the file
}

void Game::Look() {
    m_myMap[m_curArea]->PrintArea(); // Print the current area
    
    if (m_curEnemy != nullptr) { // Check if there is an enemy
        cout << m_curEnemy->GetDesc() << endl; // Print the enemy description
    } else {
        cout << "It is peaceful here." << endl; // Print that there is no enemy
    }
}

void Game::StartGame() { // Start the game
    LoadMap(); // Load the map
    RandomEnemy(); // Randomly generate an enemy
    Look(); // Look at the area
    Action(); // Perform an action
}

void Game::Action() {
    int choice;
    do {
        cout << "What would you like to do?" << endl; // Ask the user what they would like to do
        cout << "1. Look" << endl; // Display the options
        cout << "2. Move" << endl; // Display the options
        cout << "3. Attack" << endl;
        cout << "4. Improve Weapon" << endl;// Display the options
        cout << "5. Stats" << endl;
        cout << "6. Quit" << endl;
        cin >> choice;
        switch (choice) { // Perform the action based on the user's choice
            case 1:
                Look(); // Look at the area
                break; // Break out of the switch statement
            case 2:
                Move(); // Move to a new area
                break;
            case 3:
	      if (m_curEnemy != nullptr) { // Check if there is an enemy
		if (!Attack()) { 
		  return; // If the hero is defeated, return  
		}
	      } else {
		cout << "There is nothing to attack here." << endl; // If there is no enemy, print that there is nothing to attack
	      }
	      break;
	case 4:
	  ImproveWeapon(); // Improve the weapon
	  break;
	case 5:
	  Stats(); // Display the hero's stats
	  break;
	case 6:
	  cout << "Thank you for playing Silent Hill 2 Remake" << endl; // Quit the game
	  break;
	default:
	  cout << "\nInvalid choice." << endl; // Print that the choice is invalid
	  break;
        }
    } while (choice != 6); // Continue the loop until the user chooses to quit
}

void Game::RandomEnemy() {
    int random = rand() % 4; // Generate a random number between 0 and 3
    switch (random) { // Create an enemy based on the random number
        case 0:
            m_curEnemy = nullptr; // No enemy
            break;
        case 1:
            m_curEnemy = new Creeper(CREEPER_NAME, CREEPER_HEALTH, CREEPER_DAMAGE, CREEPER_DESC); // Creeper enemy
            break;
        case 2:
            m_curEnemy = new Mandarin(MANDARIN_NAME, MANDARIN_HEALTH, MANDARIN_DAMAGE, MANDARIN_DESC); // Mandarin enemy
            break;
        case 3:
            m_curEnemy = new Mannequin(MANNEQUIN_NAME, MANNEQUIN_HEALTH, MANNEQUIN_DAMAGE, MANNEQUIN_DESC); // Mannequin enemy
            break;
    }
}

void Game::ImproveWeapon() { // Improve the weapon
    if (m_myHero->GetExperience() >= COST_IMPROVEMENT) { // Check if the hero has enough experience
        m_myHero->ImproveWeapon(COST_IMPROVEMENT); // Improve the weapon
        cout << "Your weapon has been improved." << endl; // Print that the weapon has been improved
    } else {
        cout << "You do not have enough experience to improve your weapon." << endl; // Print that the hero does not have enough experience
    }
}

void Game::Move() {
    cout << "Which direction would you like to move? (n/e/s/w)" << endl; // Ask the user which direction they would like to move
    char direction; // Direction the user wants to move
    cin >> direction;// Get the direction from the user
    int newArea = m_myMap[m_curArea]->CheckDirection(direction); // Check if the user can move in that direction
    if (newArea != -1) { // Check if the user can move in that direction
        m_curArea = newArea;// Move to the new area
        RandomEnemy();// Randomly generate an enemy
        Look();// Look at the area
    } else {
        cout << "You can't go that way!" << endl; // Print that the user can't move in that direction
    }
}

bool Game::Attack() { // Attack function
  int choice; // Choice of attack 
  int damage; // Damage done by the attack
  bool enemy_Alive = true; // Check if the enemy is alive
  bool hero_Alive = true; // Check if the hero is alive
  
  while (enemy_Alive && hero_Alive) { // Loop until one of them is defeated
    cout << "What type of attack would you like to use?" << endl; // Ask the user what type of attack they would like to use
    cout << "1. Punch Enemy" << endl; // Display the options
    cout << "2. Use " << m_myHero->GetWeaponName() << endl;// Display the options
    cin >> choice; // Get the choice from the user
    
    switch (choice) {
    case 1:
      damage = m_myHero->Attack();// Get the damage
      cout << "You punch and do " << damage << " to the enemy." << endl; // Print the damage
      m_curEnemy->SetHealth(m_curEnemy->GetHealth() - damage); // Set the enemy's health
      cout << m_curEnemy->GetName() << " attacks!" << endl; // Print that the enemy attacks
      break;
    case 2:
      damage = m_myHero->SpecialAttack(); // Get the damage
      if (m_myHero->GetWeaponName() == "Chainsaw") { cout << "Your chainsaw shreds the enemy" << endl; } // Print the special attack
      if (m_myHero->GetWeaponName() == "Shotgun") { cout << "You fire both barrels of the shotgun." << endl; } // Print the special attack
      if (m_myHero->GetWeaponName() == "Plank") { cout << "You bash twice with your plank!" << endl; } // Print the special attack
      cout << "You do " << damage << " points of damage!" << endl; // Print the damage
      m_curEnemy->SetHealth(m_curEnemy->GetHealth() - damage); // Set the enemy's health
      cout << m_curEnemy->GetName() << " attacks!" << endl; // Print that the enemy attacks
      break;
    default:
      cout << "Invalid attack choice." << endl;// Print that the attack choice is invalid
      continue; // Continue the loop
    }
    
    
    if (m_curEnemy->GetHealth() <= 0) { // Check if the enemy is defeated
      enemy_Alive = false; 
      return ProcessAttack(false, true); // Enemy defeated
    }
    
    // Enemy attacks back
    int random = rand() % 3;
    int enemyDamage;
    if(random != 1){
      enemyDamage = m_curEnemy->Attack(); // Get the enemy's damage
      m_myHero->SetHealth(m_myHero->GetHealth() - enemyDamage); // Set the hero's health
    }
    else{
      enemyDamage = m_curEnemy->SpecialAttack(); // Get the enemy's damage
      m_myHero->SetHealth(m_myHero->GetHealth() - enemyDamage); // Set the hero's health
    }
    if (m_myHero->GetHealth() <= 0) {
      hero_Alive = false;
      return ProcessAttack(true, false); // Hero defeated
    }
    cout << m_myHero->GetName() << " Health: " << m_myHero->GetHealth() << endl; // Display the hero's health
    // Display current health for both hero and enemy  
    cout << m_curEnemy->GetName() << ": Health: " << m_curEnemy->GetHealth() << ": Damage: " << enemyDamage << endl; // Display the enemy's health
  }

    return true; 
}



void Game::Stats() {
    cout << "Name: " << m_myHero->GetName() << endl;// Display the hero's name
    cout << "Health: " << m_myHero->GetHealth() << endl; // Display the hero's health
    cout << "Experience: " << m_myHero->GetExperience() << endl; // Display the hero's experience
    cout << "Weapon: " << m_myHero->GetWeaponName() << endl; // Display the hero's weapon
}

bool Game::ProcessAttack(bool enemyAlive, bool alive) { // Process the attack
    if (!enemyAlive) {
        cout << "You have defeated the enemy!" << endl; // Print that the enemy has been defeated
        m_myHero->SetExperience(m_myHero->GetExperience() + EXPERIENCE_WIN);// Set the hero's experience
	m_myHero->SetHealth(HERO_HEALTH);//set the hero's health
	cout << "You have earned " << EXPERIENCE_WIN << " experience points." << endl;//print the exp points
	m_curEnemy = nullptr; // Set the enemy to null
    } else if (!alive) {// Check if the hero is defeated
        cout << "You have been defeated." << endl;// Print that the hero has been defeated
        return false;// Return false
    } else {
        cout << "You have both been defeated." << endl;// Print that both the hero and the enemy have been defeated
        return false;// Return false
    }
    return true;// Return true
}
