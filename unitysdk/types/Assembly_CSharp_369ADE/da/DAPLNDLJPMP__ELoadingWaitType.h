#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DAPLNDLJPMP__ELoadingWaitType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62101u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DAPLNDLJPMP__ELoadingWaitType : ::System::Int32 {
    None = 0,
    EnterBattle = 1,
    EnterAdventure = 2,
    RestartBattle = 3,
    Default = 4,
};
static_assert(sizeof(DAPLNDLJPMP__ELoadingWaitType) == 0x4, "DAPLNDLJPMP__ELoadingWaitType enum size mismatch");
