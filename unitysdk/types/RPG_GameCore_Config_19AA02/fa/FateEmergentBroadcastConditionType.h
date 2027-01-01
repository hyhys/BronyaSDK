#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FateEmergentBroadcastConditionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11909u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FateEmergentBroadcastConditionType : ::System::Int32 {
    None = 0,
    AliveMasterEq = 1,
};
static_assert(sizeof(FateEmergentBroadcastConditionType) == 0x4, "FateEmergentBroadcastConditionType enum size mismatch");
} // namespace RPG::GameCore
