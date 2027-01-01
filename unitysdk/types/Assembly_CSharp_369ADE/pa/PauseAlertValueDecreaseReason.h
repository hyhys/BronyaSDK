#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PauseAlertValueDecreaseReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59493u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PauseAlertValueDecreaseReason : ::System::Int32 {
    Feature = 2,
};
static_assert(sizeof(PauseAlertValueDecreaseReason) == 0x4, "PauseAlertValueDecreaseReason enum size mismatch");
} // namespace RPG::GameCore
