#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct UISystemProfilerApi__SampleType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6050u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UISystemProfilerApi__SampleType : ::System::Int32 {
    Layout = 0,
    Render = 1,
};
static_assert(sizeof(UISystemProfilerApi__SampleType) == 0x4, "UISystemProfilerApi__SampleType enum size mismatch");
} // namespace UnityEngine
