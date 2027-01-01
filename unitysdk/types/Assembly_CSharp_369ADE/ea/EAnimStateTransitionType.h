#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EAnimStateTransitionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59523u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EAnimStateTransitionType : ::System::Int32 {
    Default = 0,
    TransitionIn = 1,
    TransitionOut = 2,
};
static_assert(sizeof(EAnimStateTransitionType) == 0x4, "EAnimStateTransitionType enum size mismatch");
} // namespace RPG::GameCore
