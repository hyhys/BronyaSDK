#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct FMGLILNMKDP__AdditionalTransformAnim__AdditionalTransformAnimType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73516u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FMGLILNMKDP__AdditionalTransformAnim__AdditionalTransformAnimType : ::System::Int32 {
    None = 0,
    RandomRotation = 1,
    FadeScale = 2,
};
static_assert(sizeof(FMGLILNMKDP__AdditionalTransformAnim__AdditionalTransformAnimType) == 0x4, "FMGLILNMKDP__AdditionalTransformAnim__AdditionalTransformAnimType enum size mismatch");
