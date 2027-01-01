#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct World3DMapEntranceCheckType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14522u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class World3DMapEntranceCheckType : ::System::Int32 {
    None = 0,
    SubMission = 1,
};
static_assert(sizeof(World3DMapEntranceCheckType) == 0x4, "World3DMapEntranceCheckType enum size mismatch");
} // namespace RPG::GameCore
