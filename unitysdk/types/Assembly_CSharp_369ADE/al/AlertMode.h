#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AlertMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59693u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AlertMode : ::System::Int32 {
    Normal = 0,
    MuteDecline = 1,
};
static_assert(sizeof(AlertMode) == 0x4, "AlertMode enum size mismatch");
} // namespace RPG::GameCore
