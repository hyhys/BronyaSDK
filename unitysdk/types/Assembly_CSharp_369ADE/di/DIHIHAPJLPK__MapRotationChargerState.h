#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DIHIHAPJLPK__MapRotationChargerState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59670u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DIHIHAPJLPK__MapRotationChargerState : ::System::Int32 {
    Full = 0,
    EmptyNotInteractable = 1,
    EmptyInteractable = 2,
};
static_assert(sizeof(DIHIHAPJLPK__MapRotationChargerState) == 0x4, "DIHIHAPJLPK__MapRotationChargerState enum size mismatch");
