#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TriggerValidGuestConfigType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25930u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TriggerValidGuestConfigType : ::System::Int32 {
    ByEntityType = 0,
    ByInstanceID = 1,
};
static_assert(sizeof(TriggerValidGuestConfigType) == 0x4, "TriggerValidGuestConfigType enum size mismatch");
} // namespace RPG::GameCore
