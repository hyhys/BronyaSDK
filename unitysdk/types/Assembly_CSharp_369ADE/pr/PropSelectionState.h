#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PropSelectionState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62695u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PropSelectionState : ::System::Int32 {
    Normal = 0,
    Hover = 1,
    Select = 2,
    Disable = 3,
};
static_assert(sizeof(PropSelectionState) == 0x4, "PropSelectionState enum size mismatch");
} // namespace RPG::Client
