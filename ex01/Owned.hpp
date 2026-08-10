#pragma once

struct Enemy { int m_hp = 100; };

class Owned{
public:
    Enemy* m_e;
    Owned();
    ~Owned();
    Owned(const Owned&) = delete;
    Owned& operator=(const Owned&) = delete;
};