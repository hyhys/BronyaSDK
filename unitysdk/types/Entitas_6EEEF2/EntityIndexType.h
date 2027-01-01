#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Entitas::CodeGeneration::Attributes {
namespace offsets {
struct EntityIndexType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10217u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EntityIndexType : ::System::Int32 {
    EntityIndex = 0,
    PrimaryEntityIndex = 1,
};
static_assert(sizeof(EntityIndexType) == 0x4, "EntityIndexType enum size mismatch");
} // namespace Entitas::CodeGeneration::Attributes
