#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RtTimeScope_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18430u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RtTimeScope : ::System::Int32 {
    Realtime = 0,
    GameWorld = 1,
    Entity = 2,
};
static_assert(sizeof(RtTimeScope) == 0x4, "RtTimeScope enum size mismatch");
} // namespace RPG::GameCore
