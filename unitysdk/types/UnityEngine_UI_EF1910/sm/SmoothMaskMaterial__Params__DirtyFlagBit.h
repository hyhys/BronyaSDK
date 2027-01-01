#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct SmoothMaskMaterial__Params__DirtyFlagBit_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6881u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SmoothMaskMaterial__Params__DirtyFlagBit : ::System::Int32 {
    Type = 1,
    Texture = 2,
    Matrix = 4,
    SoftRange = 8,
    FillParams = 16,
    SliceParams = 32,
    FillParams2 = 64,
    ReverseMask = 128,
};
static_assert(sizeof(SmoothMaskMaterial__Params__DirtyFlagBit) == 0x4, "SmoothMaskMaterial__Params__DirtyFlagBit enum size mismatch");
} // namespace UnityEngine::UI
