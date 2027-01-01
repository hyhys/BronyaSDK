#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct SWRTTestCube__Consumer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39462u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SWRTTestCube__Consumer : ::System::Int32 {
    RasterSwrt = 0,
    ComputeSwrt = 1,
    RasterNonSwrt = 2,
};
static_assert(sizeof(SWRTTestCube__Consumer) == 0x4, "SWRTTestCube__Consumer enum size mismatch");
} // namespace RPG::CustomRP
