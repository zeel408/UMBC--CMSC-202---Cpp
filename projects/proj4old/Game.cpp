#include "Game.h"

Game::Game(string filename) : m_myHero(nullptr), m_curArea(START_AREA), m_curEnemy(nullptr), m_filename(filename) {}

Game::~Game() {
    for (auto area : m_myMap) {
        delete area;
    }
    delete m_myHero;
    delete m_curEnemy;
}

void Game::LoadMap() {
    ifstream file(m_filename);
    string line;
    while (getline(file, line)) {
        // Parse the line and create Area objects
        // Example: Area* area = new Area(...);
        // m_myMap.push_back(area);
    }
    file.close();
}

void Game::HeroCreation() {
    string name;
    cout << "Enter hero name: ";
    getline(cin, name);
    m_myHero = new Hero(name, HERO_HEALTH);
}

void Game::Look() {
    cout << "Current area: " << m_myMap[m_curArea]->GetDesc() << endl; // Use the correct method name
    if (m_curEnemy) {
        cout << m_curEnemy->GetDesc() << endl;
    } else {
        cout << "It is peaceful here." << endl;
    }
}

void Game::StartGame() {
    cout << "Welcome to the game!" << endl;
    LoadMap();
    HeroCreation();
    RandomEnemy();
    Look();
    Action();
}

void Game::Action() {
    // Implement the game menu and actions
}

void Game::RandomEnemy() {
    int randNum = rand() % 4;
    switch (randNum) {
        case 0:
            m_curEnemy = nullptr;
            break;
        case 1:
            m_curEnemy = new Creeper(CREEPER_NAME, CREEPER_HEALTH, CREEPER_DAMAGE, CREEPER_DESC);
            break;
        case 2:
            m_curEnemy = new Mandarin(MANDARIN_NAME, MANDARIN_HEALTH, MANDARIN_DAMAGE, MANDARIN_DESC);
            break;
        case 3:
            m_curEnemy = new Mannequin(MANNEQUIN_NAME, MANNEQUIN_HEALTH, MANNEQUIN_DAMAGE, MANNEQUIN_DESC);
            break;
    }
}

void Game::ImproveWeapon() {
    // Implement weapon improvement logic
}

void Game::Move() {
    // Implement movement logic
}

bool Game::Attack() {
    // Implement attack logic
    return true;
}

void Game::Stats() {
    // Implement stats display
}

bool Game::ProcessAttack(bool enemyAlive, bool alive) {
    // Implement attack processing
    return true;
}