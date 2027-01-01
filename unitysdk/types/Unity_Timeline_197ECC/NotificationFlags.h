#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Timeline {
namespace offsets {
struct NotificationFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40435u;
    static constexpr ::std::size_t kSize = 0x2u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NotificationFlags : ::System::Int16 {
    TriggerInEditMode = 1,
    Retroactive = 2,
    TriggerOnce = 4,
};
static_assert(sizeof(NotificationFlags) == 0x2, "NotificationFlags enum size mismatch");
} // namespace UnityEngine::Timeline
