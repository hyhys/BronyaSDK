#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BattleTalkBGType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25878u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BattleTalkBGType : ::System::Int32 {
    Black = 0,
    White = 1,
};
static_assert(sizeof(BattleTalkBGType) == 0x4, "BattleTalkBGType enum size mismatch");
} // namespace RPG::GameCore
