#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DAPLNDLJPMP__EPoolCapacityModifierType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62100u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DAPLNDLJPMP__EPoolCapacityModifierType : ::System::Int32 {
    OnLowMemory = 0,
    OnActivityLeaveBattleEdit = 1,
    OnPlayingVideo = 2,
    Count = 3,
};
static_assert(sizeof(DAPLNDLJPMP__EPoolCapacityModifierType) == 0x4, "DAPLNDLJPMP__EPoolCapacityModifierType enum size mismatch");
