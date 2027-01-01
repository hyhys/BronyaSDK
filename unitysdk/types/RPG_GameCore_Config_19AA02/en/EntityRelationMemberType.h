#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EntityRelationMemberType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25794u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EntityRelationMemberType : ::System::Int32 {
    None = 0,
    Main = 1,
    Sub = 2,
};
static_assert(sizeof(EntityRelationMemberType) == 0x4, "EntityRelationMemberType enum size mismatch");
} // namespace RPG::GameCore
