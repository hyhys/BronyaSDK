#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FiveDimLeverSwitchState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19333u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimLeverSwitchState : ::System::Int32 {
    Left = 0,
    Right = 1,
};
static_assert(sizeof(FiveDimLeverSwitchState) == 0x4, "FiveDimLeverSwitchState enum size mismatch");
} // namespace RPG::GameCore
