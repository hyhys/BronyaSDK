#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueMagicScepterFuncType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10920u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueMagicScepterFuncType : ::System::Int32 {
    None = 0,
    Common = 1,
    SP = 2,
    ActionDelay = 3,
};
static_assert(sizeof(RogueMagicScepterFuncType) == 0x4, "RogueMagicScepterFuncType enum size mismatch");
} // namespace RPG::GameCore
