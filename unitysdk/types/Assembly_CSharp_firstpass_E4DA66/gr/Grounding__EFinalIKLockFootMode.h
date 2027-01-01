#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RootMotion::FinalIK {
namespace offsets {
struct Grounding__EFinalIKLockFootMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47863u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Grounding__EFinalIKLockFootMode : ::System::Int32 {
    Default = 0,
    IncludeRootMotion = 1,
    UseLocalCoord = 2,
    UseInitiatedTransform = 4,
};
static_assert(sizeof(Grounding__EFinalIKLockFootMode) == 0x4, "Grounding__EFinalIKLockFootMode enum size mismatch");
} // namespace RootMotion::FinalIK
