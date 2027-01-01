#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ScreenTransferMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25922u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ScreenTransferMode : ::System::Int32 {
    SwitchIn = 0,
    SwitchOut = 1,
    FullTransfer = 2,
    DirectlySet = 3,
};
static_assert(sizeof(ScreenTransferMode) == 0x4, "ScreenTransferMode enum size mismatch");
} // namespace RPG::GameCore
