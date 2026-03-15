#include "Passenger.h"

Passenger::Passenger() : m_id(0), m_name(""), m_start(""), m_end("") {}

Passenger::Passenger(int id, const std::string& name, const std::string& start, const std::string& end)
    : m_id(id), m_name(name), m_start(start), m_end(end) {}

std::string Passenger::GetName() const {
    return m_name;
}

std::string Passenger::GetStart() const {
    return m_start;
}

std::string Passenger::GetEnd() const {
    return m_end;
}

