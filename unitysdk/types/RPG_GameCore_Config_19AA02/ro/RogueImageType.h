#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueImageType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15329u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueImageType : ::System::Int32 {
    None = 0,
    RandomEvt = 1,
    Aeon = 2,
    Other = 3,
    Horizon = 4,
};
static_assert(sizeof(RogueImageType) == 0x4, "RogueImageType enum size mismatch");
} // namespace RPG::GameCore
