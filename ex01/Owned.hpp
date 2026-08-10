#pragma once

struct Enemy { int m_hp = 100; };

class Owned {
public:
    Owned();
    ~Owned();

    Owned(const Owned&) = delete;
    Owned& operator=(const Owned&) = delete;

    Enemy* operator->() const;

private:
    Enemy* m_e;
};