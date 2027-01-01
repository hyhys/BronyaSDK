#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Proto {
namespace offsets {
struct EntitySnapshot__EntityOneofCase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26979u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EntitySnapshot__EntityOneofCase : ::System::Int32 {
    None = 0,
    Prop = 5,
};
static_assert(sizeof(EntitySnapshot__EntityOneofCase) == 0x4, "EntitySnapshot__EntityOneofCase enum size mismatch");
} // namespace Proto
