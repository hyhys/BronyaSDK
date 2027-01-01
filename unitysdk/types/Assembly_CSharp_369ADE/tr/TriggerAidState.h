#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TriggerAidState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58105u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TriggerAidState : ::System::Int32 {
    Prepare = 0,
    Excuting = 1,
    Reset = 2,
};
static_assert(sizeof(TriggerAidState) == 0x4, "TriggerAidState enum size mismatch");
} // namespace RPG::GameCore
