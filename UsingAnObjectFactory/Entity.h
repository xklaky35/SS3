#ifndef SS03_ENTITY_H
#define SS03_ENTITY_H

class Entity {
public:
    Entity();
    virtual ~Entity() = 0;
    virtual bool IsVisible() const;

private:
    bool m_bVisible;
};


#endif
