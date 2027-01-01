#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::Timeline {
namespace offsets {
struct LifeCycleEventType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50039u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LifeCycleEventType : ::System::Int32 {
    RecoverMaterial = 0,
};
static_assert(sizeof(LifeCycleEventType) == 0x4, "LifeCycleEventType enum size mismatch");
} // namespace RPGTools::Timeline
