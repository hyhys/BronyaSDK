#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct ReflectionProbeTimeSlicingMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4724u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ReflectionProbeTimeSlicingMode : ::System::Int32 {
    AllFacesAtOnce = 0,
    IndividualFaces = 1,
    NoTimeSlicing = 2,
};
static_assert(sizeof(ReflectionProbeTimeSlicingMode) == 0x4, "ReflectionProbeTimeSlicingMode enum size mismatch");
} // namespace UnityEngine::Rendering
