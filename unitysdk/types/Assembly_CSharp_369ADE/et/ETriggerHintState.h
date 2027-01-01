#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ETriggerHintState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59745u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ETriggerHintState : ::System::Byte {
    None = 0u,
    HintEnabled = 1u,
    TriggerEnabled = 2u,
    HintTriggered = 4u,
    EnabledAndTriggered = 7u,
};
static_assert(sizeof(ETriggerHintState) == 0x1, "ETriggerHintState enum size mismatch");
} // namespace RPG::GameCore
