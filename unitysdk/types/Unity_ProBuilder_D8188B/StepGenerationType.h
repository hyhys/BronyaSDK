#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::ProBuilder::Shapes {
namespace offsets {
struct StepGenerationType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46374u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StepGenerationType : ::System::Int32 {
    Height = 0,
    Count = 1,
};
static_assert(sizeof(StepGenerationType) == 0x4, "StepGenerationType enum size mismatch");
} // namespace UnityEngine::ProBuilder::Shapes
