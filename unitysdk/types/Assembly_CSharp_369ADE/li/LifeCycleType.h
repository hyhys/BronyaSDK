#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::Timeline {
namespace offsets {
struct LifeCycleType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50040u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LifeCycleType : ::System::Int32 {
    OnBehaviourPlay = 0,
    OnBehaviourPause = 1,
    OnGraphStart = 2,
    OnGraphStop = 3,
};
static_assert(sizeof(LifeCycleType) == 0x4, "LifeCycleType enum size mismatch");
} // namespace RPGTools::Timeline
