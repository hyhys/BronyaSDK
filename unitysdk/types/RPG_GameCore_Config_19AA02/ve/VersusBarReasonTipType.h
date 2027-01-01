#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct VersusBarReasonTipType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25831u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VersusBarReasonTipType : ::System::Int32 {
    Small = 0,
    Middle = 1,
    Large = 2,
};
static_assert(sizeof(VersusBarReasonTipType) == 0x4, "VersusBarReasonTipType enum size mismatch");
} // namespace RPG::GameCore
