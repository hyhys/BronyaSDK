#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct MotionBlurMethod_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39417u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MotionBlurMethod : ::System::Int32 {
    Original = 0,
    Unity = 1,
    UEUnified = 2,
};
static_assert(sizeof(MotionBlurMethod) == 0x4, "MotionBlurMethod enum size mismatch");
} // namespace RPG::CustomRP
