#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ECharacterNavSteerMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18214u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ECharacterNavSteerMode : ::System::Int32 {
    Default = 0,
    MovingSteerOnly = 1,
};
static_assert(sizeof(ECharacterNavSteerMode) == 0x4, "ECharacterNavSteerMode enum size mismatch");
} // namespace RPG::GameCore
