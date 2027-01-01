#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CutInUIState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19002u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CutInUIState : ::System::Int32 {
    Clicked = 0,
    PreCutIn = 1,
    CutInStart = 2,
    CutInEnd = 3,
};
static_assert(sizeof(CutInUIState) == 0x4, "CutInUIState enum size mismatch");
} // namespace RPG::GameCore
