#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct CapturePostProcessPass__EPostProcess_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39352u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CapturePostProcessPass__EPostProcess : ::System::Int32 {
    None = 0,
    Material = 1,
    WaterMark = 2,
    Blur = 4,
};
static_assert(sizeof(CapturePostProcessPass__EPostProcess) == 0x4, "CapturePostProcessPass__EPostProcess enum size mismatch");
} // namespace RPG::CustomRP
