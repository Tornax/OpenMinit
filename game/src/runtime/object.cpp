#include "gml/object.h"

#include <cstdio>
#include <cstdlib>
#include <memory>
#include <vector>

#include "gml/layout.h"

namespace minit {

constexpr size_t VARIABLES = static_cast<size_t>(VariableId::COUNT);

// Where an object has the field of each variable, those of its parents included
class Layout {
public:
    explicit Layout(int object) : object_(object), places_(VARIABLES) {
        add({VariableId::creator, &Object::creator});
        for (; object >= 0; object = objectTypes[object].parent) {
            for (const Member& member : objectTypes[object].members) {
                add(member);
            }
        }
    }

    const Member* find(int variable) const { return places_[variable] != 0 ? &members_[places_[variable] - 1] : nullptr; }
    int object() const { return object_; }
    const std::vector<Member>& members() const { return members_; }

    // Made the first time there is an instance of the object
    static const Layout& of(int object) {
        static std::vector<std::unique_ptr<Layout>> layouts(objectTypeCount);
        if (layouts[object] == nullptr) {
            layouts[object] = std::make_unique<Layout>(object);
        }
        return *layouts[object];
    }

private:
    void add(const Member& member) {
        members_.push_back(member);
        places_[static_cast<size_t>(member.variable)] = static_cast<uint16_t>(members_.size());
    }

    int object_;
    std::vector<Member> members_;
    // Counted from 1, with 0 for the variables that the object does not have
    std::vector<uint16_t> places_;
};

EngineValue* Object::find(int variable) {
    const Member* member = layout_->find(variable);
    return member != nullptr ? &(this->*member->field).raw() : nullptr;
}

void Object::forEach(const engine::VisitField& visit) {
    for (const Member& member : layout_->members()) {
        visit(static_cast<int>(member.variable), (this->*member.field).raw());
    }
}

Globals global;

Object& checked(engine::Fields& fields, int object) {
    Object& instance = static_cast<Object&>(fields);
    int own = instance.layout_->object();
    while (own != object) {
        if (own < 0) {
            std::fprintf(stderr, "Code of the object %d runs on an instance of the object %d\n", object, instance.layout_->object());
            std::abort();
        }
        own = objectTypes[own].parent;
    }
    return instance;
}

}  // namespace minit

namespace engine {

Fields* createFields(int object, Instance& instance) {
    minit::Object* fields = minit::objectTypes[object].create();
    fields->instance_ = &instance;
    fields->layout_ = &minit::Layout::of(object);
    return fields;
}

void forEachGlobal(const VisitField& visit) {
    for (const minit::GlobalMember& member : minit::globalMembers) {
        visit(static_cast<int>(member.variable), (minit::global.*member.field).raw());
    }
}

}  // namespace engine
