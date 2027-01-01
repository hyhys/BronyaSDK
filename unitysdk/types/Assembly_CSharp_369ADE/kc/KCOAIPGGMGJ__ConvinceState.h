#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KCOAIPGGMGJ__ConvinceState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63221u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class KCOAIPGGMGJ__ConvinceState : ::System::Int32 {
    Disable = 0,
    Init = 1,
    Start = 2,
    TurnBegin = 3,
    TurnOption = 4,
    TurnSkill = 5,
    TurnResult = 6,
    AllTurnEnd = 7,
};
static_assert(sizeof(KCOAIPGGMGJ__ConvinceState) == 0x4, "KCOAIPGGMGJ__ConvinceState enum size mismatch");
