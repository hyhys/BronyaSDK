#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct PMCOCABFEPG__AttributeState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84102u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PMCOCABFEPG__AttributeState : ::System::Int32 {
    NonTargetDefault = 0,
    NonTargetWronglyPeaked = 1,
    NonTargetAboveMaxLevel = 2,
    TargetNotReached = 3,
    TargetJustReached = 4,
    TargetMoreThanEnough = 5,
    TargetAboveMaxLevel = 6,
};
static_assert(sizeof(PMCOCABFEPG__AttributeState) == 0x4, "PMCOCABFEPG__AttributeState enum size mismatch");
